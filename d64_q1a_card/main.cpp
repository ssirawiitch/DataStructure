#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(0);
    int n,m,t,o,card;
    int ans=1;
    bool win,out = false;
    vector<int> t_card;
    cin >> n >> m;
    for(int i=0;i<n;i++){
        cin >> t;
        t_card.push_back(t);
    }
    sort(t_card.begin(),t_card.end());
    for(int i=0;i<m;i++){
        cin >> o;
        for(int j=0;j<o;j++){
            cin  >> card;
            auto it = upper_bound(t_card.begin(),t_card.end(),card);
            if(it!=t_card.end()){
                t_card.erase(it);
                win = true;
            }else{
                win = false;
                out = true;
                break;
            }
        }if(out){out=false;break;}
        if(win){ans+=1;win = false;}
    }
    cout << ans;
}
