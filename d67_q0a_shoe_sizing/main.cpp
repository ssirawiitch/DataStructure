#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    std::ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    cin >> n >> m;
    vector<int> a(n);
    for(auto &x:a)cin >> x;
    sort(a.begin(),a.end());
    while(m--){
        int x;
        cin >> x;
        long long l=-2e9,r=2e9;
        auto it=lower_bound(a.begin(),a.end(),x);
        if(it!=a.end())r=*it;
        if(it!=a.begin())l=*prev(it);
        cout << (r-x<=x-l?r:l) << " ";
    }
}
