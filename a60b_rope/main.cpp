#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int len,x1,x2,x3;
    vector <int> sto;
    cin >> len >> x1 >> x2 >> x3;
    sto.push_back(x1);
    sto.push_back(x2);
    sto.push_back(x3);
    sort(sto.begin(),sto.end());

    int times;
    int size = 0;
    for(int i:sto){
        while (len != 0){
            //
        }
    }
    cout << times;
}
