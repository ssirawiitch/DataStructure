#include <iostream>
#include <vector>
using namespace std;

int main()
{
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int m,n,k;
    cin >> m;
    while(m--){
        cin >> n >> k;
        int v[n];
        for(int i = 0;i<n;i++){
            cin >> v[i];
        }
        bool check = true;
        for(size_t i = 1;i<n && check;i++){
            int f = v[(i-1)/k];
            if(f < v[i]){check = false;}
        }
        if(check){cout << "true" << endl;}
        else{cout << "false" << endl;}
    }
}
