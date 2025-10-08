#include <iostream>
#include <iomanip>
#include <algorithm>
#include <vector>
#include <map>
#include <numeric>

using namespace std;

int main()
{
     cout << std::fixed << std::setprecision(2);
     int times,stu,sco;
     int avg;
     string tea;
     map<string,vector<int>> m1;
     map<int,vector<int>> m2;
     cin >> times;
     for(int i=0;i<times;i++){
        cin >> stu >> tea >> sco;
        m1[tea].push_back(sco);
        m2[stu].push_back(sco);
     }

     for(auto it = m2.begin();it!=m2.end();it++){
        avg = accumulate(it->second.begin(),it->second.end(),0);
        cout << it->first << " " << (avg+0.0)/(it->second.size())  << endl;
     }

     for(auto it2 = m1.begin();it2!=m1.end();it2++){
        avg = accumulate(it2->second.begin(),it2->second.end(),0);
        cout << it2->first << " " << (avg+0.0)/(it2->second.size())  << endl;
     }
}
