#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int t;
    int cmd;
    string a;
    vector<int> store;
    cin >> t;
    for (int i=0;i<t;i++){
        cin >> a;
        if (a=="pb"){
            cin >> cmd;
            store.push_back(cmd);
        }
        if (a=="sa"){
            sort(store.begin(),store.end());
        }
        if (a=="sd"){
            //sort(store.begin(),store.end());
            //int half = store.size()/2;
            //for (int k=0;k<half;k++){
             //   store[k] = store[store.size()-k-1];
              //  store[store.size()-k-1] = store[k];
            //}
            sort(store.begin(),store.end(),greater<int>());
        }
        else if (a=="r"){
            //int half = store.size()/2;
            //for (int k=0;k<half;k++){
             //   store[k] = store[store.size()-k-1];
              //  store[store.size()-k-1] = store[k];
            //}
            reverse(store.begin(),store.end());
        }
        if (a=="d"){
            cin >> cmd;
            store.erase(store.begin()+cmd);
        }
    }
    for (auto l:store){
            cout << l << " ";
    }
}
