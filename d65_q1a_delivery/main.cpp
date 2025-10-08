#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <queue>

using namespace std;

int main()
{
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> store;
    vector<int> store_target;
    stack<pair<int,int>> st;
    vector<int> ans;
    int n,m,target;

    int calculate_money = 0;
    cin >> n >> m;
    while(m--){
        cin >> target;
        store_target.push_back(target);
    }
    while(n--){
        int cmd;
        cin >> cmd;
        if(cmd==1){
            int shop , money;
            cin >> shop >> money;
            store.push(make_pair(money,shop));
        }else{
            calculate_money+=store.top().first;
            store.pop();
            ans.push_back(calculate_money);
        }
    }
    // 3 13 43
    for(size_t i = 0;i<store_target.size();i++){
        auto it = lower_bound(ans.begin(),ans.end(),store_target[i]);
        if (it!=ans.end()){cout << (it+1)-ans.begin() << " ";}
        else{cout << -1 << " ";}
    }
}
