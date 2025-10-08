#include <iostream>
#include <vector>
#include <queue>

using namespace std;
// v2 10 30 20 5
// v2 1 2 2 3 2 1
// v 1 1 2 2 2 3
// v 5 10 20 30
int main()
{
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        int num;
        cin >> num;
        pq.push(make_pair(num,i));
    }

    int i = 1;
    while (pq.size() > 0){
        v[pq.top().second] = i++;
        pq.pop();
    }

    for(int &x:v){
        cout << x << " ";
    }
}
