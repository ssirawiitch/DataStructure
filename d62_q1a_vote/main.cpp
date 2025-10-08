#include <iostream>
#include <map>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int times,k;
    string name;
    vector<int> v;
    int min = 50000;
    map<string,int> m;
    cin >> times >> k;
    for(int i=0;i<times;i++){
        cin >> name;
        if (m.find(name)==m.end()){
            m[name] = 1;
        }else{
            m[name]++;
        }
    }

    if(m.size()<k){
        for(auto &x:m){
            if(x.second<min){
                min = x.second;
            }
        }
    }
    else{
        for (auto it=m.begin();it!=m.end();it++){
            v.push_back(it->second);
        }
        std::sort(v.begin(), v.end(), std::greater<int>());
        min = v[k-1];
    }

    cout << min;
}
