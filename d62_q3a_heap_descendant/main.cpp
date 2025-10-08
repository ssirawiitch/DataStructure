#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int main()
{
    int n,a;
    cin >> n >> a;
    queue<int> q;
    vector<int> ans;
    q.push(a);
    ans.push_back(a);
    int want = n-1;
    while(!q.empty()){
        if((q.front()*2)+1 <= want){
           q.push((q.front()*2)+1);
           ans.push_back((q.front()*2)+1);
        }
        else{break;}
        if((q.front()*2)+2 <= want){
            q.push((q.front()*2)+2);
            ans.push_back((q.front()*2)+2);
        }
        else{break;}
        q.pop();
    }
    cout << ans.size() << endl;
    for(auto &x:ans){
        cout << x << " ";
    }
}
