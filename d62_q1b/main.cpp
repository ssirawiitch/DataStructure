#include <iostream>
#include <map>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(0);
    map<long long,long long> parent;
    map<long long,long long> grandparent;
    long long a,b;
    long long n,m;
    cin >> n >> m;

    for(int i=0;i<n;i++){
        cin >> a >> b;
        parent[b] = a;
        if(parent.find(a)!=parent.end()){
            grandparent[b] = parent[a];
        }
    }

    for(int i=0;i<m;i++){
        long long x,y;
        cin >> x >> y;
        if(grandparent.find(a) != grandparent.end() && grandparent.find(b) != parent.end() && a!=b && grandparent[a] == grandparent[b]){
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
    }
}
