#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int N = 1e5;
int v[N+1];

int main()
{
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m,start;
    cin >> n >> m >> start;
    for(int i=0;i<n;i++){
        int day,ne;
        cin >> day >> ne;
        v[day] = ne;
    }
    v[0] = start;
    for(int i=1;i<=N;i++){
        if(v[i]==0){v[i] = start;}
        else {start = v[i];}
        v[i] += v[i-1];
    }
    while(m--){
        int price,rob;
        cin >> price >> rob;
        auto it = lower_bound(v,v+N,price);
        if(v[rob]>=price){
            cout << it-v << " ";
        }else{
            cout << lower_bound(v,v+N,price+v[rob])-v<< " ";
        }
    }
}
