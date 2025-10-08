#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,w;
    cin >> n >> w;
    vector <int> v(n);
    for (int i = 0;i<n;i++){
        cin>>v[i];
    }
    if(v.size()<=w){cout << v[(v.size()-1)/2];}
    else{
        for(auto it = v.begin();it<v.end()-w;it++){
            // initialize vcector by using pos.
            vector<int> ans(it, it + w+1);
            sort(ans.begin(), ans.end());
            cout << ans[w/2] << " ";
        }
    }
}
