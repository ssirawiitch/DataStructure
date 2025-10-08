#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    // .count in map เอาไว้หาข้อมูลใน map if have =1 else 0
    // in map we can erase key instaed of position ได้
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m;
    vector<pair<string,string>> sto;
    bool b = false;
    cin >> n >> m;
    while(n--){
        string ticket,seat;
        cin >> ticket >> seat;
        sto.push_back({ticket,seat});
    }
    sort(sto.begin(),sto.end());
    while(m--){
        vector<std::vector<pair<string,string>>::iterator> v;
        cin >> n;
        while(n--){
            string tic,sea;
            cin >> tic >> sea;
            // if have in vector
            auto target = make_pair(tic,sea);
            auto it = find(sto.begin(),sto.end(),target);
            if(it !=sto.end()){
                b = true;
                v.push_back(it);
            }else{b=false;}
        }if(b) {for(auto& x : v) sto.erase(x);}
		cout << (b?"YES":"NO") << "\n";
    }
}


////////////////////////////////////////////
#include<iostream>
#include<map>
#include<string>
#include<vector>

using namespace std;


int main() {
	ios_base::sync_with_stdio(false), cin.tie(nullptr);
	int n,m;
	cin >> n >> m;
	map<pair<string, string>, bool> mp;
	while(n--) {
		string a,b;
		cin >> a >> b;
		mp[make_pair(a,b)] = 1;
	}
	while(m--) {
		cin >> n;
		bool ans = true;
		vector<pair<string,string>> v;
		while(n--) {
			string a,b;
			cin >> a >> b;
			auto p = make_pair(a, b);
			if(mp.count(p)) v.push_back(p);
			else ans = false;
		}
		if(ans) for(auto& x : v) mp.erase(x);
		cout << (ans?"YES":"NO") << "\n";
	}
	return 0;
}


