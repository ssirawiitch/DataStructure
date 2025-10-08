#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

int main()
{
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m,num1,num2,num3;
    cin >> n >> m;
    map<int,int> sto;
    vector<int> com;
    for(int i=0;i<n;i++){
        cin >> num1 >> num2;
        sto[num1] = num2;
        com.push_back(num1);
    }
    sort(com.begin(),com.end());
    int max = (--sto.end())->second;
    for (int i=0;i<m;i++){
        cin >> num3;
        // ยังไม่เกิน
        if (num3 <= max){
            auto it = lower_bound(com.begin(),com.end(),num3);
            if (it!=com.end() && num3 >= *it && num3 <= sto[*it]){
                cout << 1 << " ";
            }else if (it != com.begin() && num3 >= *(it-1) && num3 <= sto[*(it-1)]) {
                cout << 1 << " ";
            }
            else{
                cout << 0 << " ";
            }
        }else{
            //กรณีเกินแล้ว
            cout << 0 << " ";
        }
    }
}
