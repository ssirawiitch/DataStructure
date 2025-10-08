#include <iostream>
#include <map>
#include <vector>

using namespace std;

pair<int,int> p[100000];
// contains goods {quantity,price}

int main()
{
    int n,m,a;
    cin >> n >> m >> a;
    map<int,vector<int>> ans;
    for(int i=0;i<n;i++){
        int quantity;
        cin >> quantity;
        p[i] = make_pair(quantity,0);
    }

    while(a--){
        pair<int,int> p2[100000];
        copy(std::begin(p), std::end(p), std::begin(p2));
        string cmd;
        cin >> cmd;
        if(cmd == "B"){
            int u,i,v;
            cin >> u >> i >> v;
            if(p2[i-1].first>0 && p2[i-1].second<=v){
                p2[i-1].first--;
                p2[i-1].second = v;
                ans[u].push_back(i);
            }else if(p2[i-1].first ==0 && p2[i-1].second<=v){
                if(ans.count(u)>0){
                    ans.erase(u);
                    ans[u].push_back(i);
                    p2[i-1].second = v;
                }else ans[u].push_back(i);p2[i-1].second = v;
            }
        }else{
            int u,i;
            cin >> u >> i;
            if(ans.count(u)>0){
                ans.erase(u);
            }
        }
    }

    for(int i=1;i<=m;i++){
        if(ans.count(i)>0){
            for(int &x : ans[i]){
                cout << x << " ";
            }cout << endl;
        }else{
            cout << "NONE" << endl;
        }
    }
}
