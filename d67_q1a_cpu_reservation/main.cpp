#include <iostream>
#include <map>
#include <algorithm>

using namespace std;

int main()
{
    int n,start,stop;
    map<int,int> m;
    cin >> n;
    for(int i=1;i<=n;i++){
        cin >> start >> stop;
        auto it = m.lower_bound(start);
        if(it==m.end() || it->second > stop){
            cout << i << " ";
            m[stop] = start;
        }
    }
}
