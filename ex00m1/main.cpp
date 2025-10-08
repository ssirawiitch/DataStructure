#include <iostream>
#include <queue>

using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    priority_queue<pair<int, int>, vector<pair<int, int>>, std::greater<pair<int, int>>> pq;

    for(int i=0;i<n;i++){
        int value;
        cin >> value;
        pq.push(make_pair(0,value));
    }
    for(int i=0;i<m;i++){
        int ans = pq.top().first;
        int plu = pq.top().second;
        cout << ans << endl;
        pq.pop();
        pq.push(make_pair(ans+plu,plu));
    }
}
