#include <iostream>
#include <set>
#include <vector>

using namespace std;

int main()
{
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int v[500005], p[500005];
    int n,m;
    cin >> n >> m;
    set<pair<int,int>> sp;

    for(int i=0;i<m;i++){
        v[i] = 1;
        sp.insert(make_pair(1,i));
    }

    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }

    for(int i=0;i<n;i++){
        int type;
        cin >> type;
        if(p[i] > v[type]){
            sp.erase(sp.find(make_pair(v[type],type)));
            v[type] = p[i];
            sp.insert(make_pair(p[i],type));
        }
        cout << sp.begin()->first << " ";
    }
}
