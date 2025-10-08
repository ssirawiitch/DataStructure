#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void vector_swap(vector<int> &v1,vector<int> &v2, int start1, int end1,int start2, int end2) {
    //--end1;
    //--end2;
    vector <int> q1 ;
    vector <int> q2 ;
    auto it1 = v1.begin()+start1;
    auto it2 = v1.begin()+end1;
    auto it3 = v2.begin()+start2;
    auto it4 = v2.begin()+end2;
    for(int i=0;i<end1-start1;i++){
        q1.push_back(v1[i+start1]);
    }
    for(int i=0;i<end2-start2;i++){
        q2.push_back(v2[i+start2]);
    }
    v1.erase(it1,it2);
    v2.erase(it3,it4);
    // method insert แทรกหลายตัวได้

    for (int i=0;i<q2.size();i++){
        v1.insert(i+it1,q2[i]);
    }
    for (int i=0;i<q1.size();i++){
        v2.insert(i+it3,q1[i]);
    }
}

int main() {
    //read input
    int n,c;
    vector<int>v1,v2;
    cin >> n; //number of v1
    for (int i = 0;i < n;i++) {
        cin >> c;
        v1.push_back(c);
    }
    cin >> n; //number of v2
    for (int i = 0;i < n;i++) {
        cin >> c;
        v2.push_back(c);
    }
    int s1,e1,s2,e2; //position
    cin >> s1 >> e1 >> s2 >> e2;
    //call the function
    vector_swap(v1,v2,s1,e1,s2,e2);
    //display content of the stack
    cout << "v1 has " << v1.size() << endl;
    for (auto &x : v1) { cout << x << " "; }
    cout << endl;
    //display content of the stack
    cout << "v2 has " << v2.size() << endl;
    for (auto &x : v2) { cout << x << " "; }
    cout << endl;
 }
