#include <iostream>
#include <map>
#include <algorithm>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    int times;
    string name;
    map<string,int> m;

    cin >> times;
    for(int i=0;i<times;i++){
        cin >> name;
        if (m.find(name)==m.end()){
            m[name] = 1;
        }else{
            m[name]++;
        }
    }
    int max = 0;
    string ans="";
    for(auto &it:m){
        if(it.second > max){
            max = it.second;
            ans = it.first;
        }else if(it.second == max){
            if (it.first > ans){
              ans = it.first;
            }
        }
    }

    cout << ans << " " << max ;
}
