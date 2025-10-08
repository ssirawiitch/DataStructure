#include <iostream>
#include <vector>
#include <queue>
#include <map>
#include <algorithm>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);
    int n,m;
    int ans = 1;
    map<int,int> ma;
    priority_queue<vector<int>,vector<vector<int>>,std::greater<vector<int>>> store;
    cin >> n >> m;
    for(int i = 0;i<2*m;i++){
        int x,c,d;
        vector<int> temp;
        cin >> x >> c >> d;
        temp.push_back(c);
        temp.push_back(d);
        temp.push_back(x);
        store.push(temp);
    }
    while(!store.empty()){
        int start = store.top().at(2);
        store.pop();
        int stop = store.top().at(2);
        store.pop();
        auto it = ma.lower_bound(start);
        auto it2 = ma.lower_bound(stop);
        if(ma.size()==0 || it == ma.end()){
            ma[stop] = start;
        }else if(it2->first -1 >= stop && it2->second +1 <= start){
            ans++;
            ma.clear();
            ma[stop] = start;
        }
    }
    cout << ans;
}
