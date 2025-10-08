#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    vector<int> children;
    queue<int> q;
    q.push(m);
    children.push_back(m);
    // all possible but not their children
    while(!q.empty() && m!=0){
        if((q.front()*2)+1 <= n-1){
            q.push((q.front()*2)+1);
            children.push_back((q.front()*2)+1);
        }else{break;}
        if((q.front()*2)+2 <= n-1){
            q.push((q.front()*2)+2);
            children.push_back((q.front()*2)+2);
        }else{break;}
        q.pop();
    }
    sort(children.begin(),children.end());
    int track = 0;
    if(m == 0){cout << 0 << " ";}
    else{
        cout << n - children.size() << endl;
        for(int i = 0;i<n;i++){
            if(i != children[track]){
                //cout << children[track] << endl;
                cout << i << " ";
            }else{track++;}
        }
    }
}
