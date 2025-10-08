#include <iostream>
#include <set>

using namespace std;

int main()
{
    int t1,t2;
    cin >> t1 >> t2;
    int m;
    set<int> s;
    set<int> ans;

    for(int i=0;i<t1;i++){
        cin >> m;
        s.insert(m);
    }
    for(int i=0;i<t2;i++){
        cin >> m;
        if (s.find(m) != s.end()){
            ans.insert(m);
        }
    }

    for (int p:ans){
        cout << p << " ";
    }
}
