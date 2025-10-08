#include <iostream>
#include <map>
#include <string>

using namespace std;

int main()
{
    int times;
    string word;
    map <string,int> m;

    cin >> times;
    for (int i=0;i<times;i++){
        cin >> word;
        auto it2 = m.find(word);
        if (it2 == m.end()){
            m[word]=1;
        }else{
            m[word]++;
        }
    }

    for (auto it = m.begin();it!=m.end();it++){
        if (it->second != 1){
            cout << it->first << " " << to_string(it->second) << endl; ;
        }
    }
}
