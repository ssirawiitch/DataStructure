#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

int main()
{
    int t1,t2;
    cin >> t1 >> t2;
    int x,l;
    vector<int> store;
    vector<int> want;
    bool arr [2100000];
    for (int i=0;i<t1;i++){
      cin >> x;
      store.push_back(x);
    }
    for (int k=0;k<store.size();k++){
        for(int y=k+1;y<store.size();y++){
            arr[store[k]+store[y]] = true;
        }
    }
    for (int j=0;j<t2;j++){
        cin >> l;
        want.push_back(l);
    }

    for (int i=0;i<want.size();i++){
          if (arr[want[i]]) {
            cout << "YES" << endl;
          } else{
            cout << "NO" << endl;
          }
    }
}
