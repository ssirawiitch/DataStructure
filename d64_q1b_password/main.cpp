#include <iostream>
#include <vector>
#include <set>
#include <string>

using namespace std;

int main()
{
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m,l;
    int K[70];
    cin >> n >> m >> l;
    set<string> s;
    for(int i=0;i<l;i++){
        cin >> K[i], K[i] = (-K[i]) % 26,K[i] = (K[i] + 26) % 26;
    }for(int j=0;j<n;j++){
        string o;
        cin >> o;
        for(int i=0;i<l;i++){
            o[i] = (o[i]+K[i]>'z')? o[i] + K[i] - 26 : o[i] + K[i];
        }
        s.insert(o);
    }
    while(m--){
        string ans;
        cin >> ans;
        cout << (s.count(ans) ? "Match" : "Unknown") << '\n';
        // s.count เอาไว้ดูว่าข้อมูลนั้นอยู่ในset หรือไม่ ถ้ามีจะ return 1 else return0
    }
}
