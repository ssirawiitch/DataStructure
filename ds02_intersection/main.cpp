#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int x1,x2;
    int num;
    cin >> x1 >> x2;
    vector<int> v1;
    vector<int> v2;
    for(int i=0;i<x1;i++){
        cin >> num;
        if (find(v1.begin(),v1.end(),num)==v1.end()){
            v1.push_back(num);
        }
    }
    for(int i=0;i<x2;i++){
        cin >> num;
        if (find(v2.begin(),v2.end(),num)==v2.end()){
            v2.push_back(num);
        }
    }
    sort(v1.begin(),v1.end());
    sort(v2.begin(),v2.end());

    for(int k:v2){
        if(find(v1.begin(),v1.end(),k)!=v1.end()){
            cout << k << " " ;
        }
    }
}
