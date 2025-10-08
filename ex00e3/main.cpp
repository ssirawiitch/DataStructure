#include <iostream>
#include <map>
#include <algorithm>

using namespace std;

int main()
{
    int n,l;
    bool ans = true;
    cin >> n;
    map<int,int> m;
    for(int i=0;i<n;i++){
        cin >> l;
        if(m.find(l)!=m.end()){
            cout << "NO" ;
            ans = false;
        }else{
            m[l] = i;
        }
    }if(ans) cout << "YES";
}
