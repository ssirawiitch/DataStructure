#include <iostream>
#include <vector>
#include <algorithm>

//use lower_bound and upper_bound
using namespace std;

int main()
{
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m,k;
    int num,max,min;
    vector<int> sto;
    cin >> n >> m >> k;
    for(int i=0;i<n;i++){
        cin >> num;
        sto.push_back(num);
    }
    sort(sto.begin(),sto.end());
    for(int j=0;j<m;j++){
        //int times = 0;
        cin >> num;
        max = num+k;
        min = num-k;

        auto lower1 = lower_bound(sto.begin(),sto.end(),min);
        auto lower2 = upper_bound(sto.begin(),sto.end(),max);
        //for(auto it1=lower1;it1<=lower2;it1++){
         //   if(*it1>=min && *it1<=max){
         //       times+=1;
         //   }
        //}
        cout << lower2-lower1 << " ";
    }
}
