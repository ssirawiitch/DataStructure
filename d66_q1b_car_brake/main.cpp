#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

int main()
{
    int n,m,k;
    cin >> n >> m >> k;
    map<int,int> ma;
    vector<int> c;
    for(int i = 0;i<n;i++){
        int time,dspeed;
        cin >> time >> dspeed;
        ma[time] = dspeed;
        c.push_back(dspeed);
    }
    sort(c.begin(),c.end());
    while(m--){
        int cmd,ask;
        cin >> cmd >> ask;
        if(cmd){
            // 3 5 6
            auto it = ma.lower_bound(ask);
            int ans = k;
            if(it!=ma.end() && it!=ma.begin()){
                for(auto it2 = it;it2!=ma.begin();it2--){
                   ans-=it2->second;
                }
                cout << ans << endl;
            }else if (it!=ma.end() && it==ma.begin()){
                cout << k << endl;
            }else if(it == ma.end()) cout << 0 << endl;
        }else if(cmd==2){
            auto it = lower_bound(c.begin(),c.end(),ask);
            cout << c.size()-(it-c.begin()) << endl;
        }
    }
}
