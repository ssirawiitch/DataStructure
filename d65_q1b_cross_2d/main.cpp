#include <iostream>
#include <vector>

using namespace std;

void cross_2d(vector<vector<int>> &m ,int r1, int r2, int c1, int c2) {
    // อีกวิธีลองสร้างอีก vector
    vector<vector<int>> m2;
    for(auto &line:m){
        line.erase(c1+line.begin(),c2+line.begin()+1);
    }
    for(int i=0;i<m.size();i++){
        if(i<r1 || i>r2){
            m2.push_back(m[i]);
        }
    }
    m = m2;
}

int main() {
    ios_base::sync_with_stdio(false);cin.tie(0);
    vector<vector<int>> m;
    int r,c,r1,r2,c1,c2;
    cin>> r >> c;
    cin >> r1 >> r2 >> c1 >> c2;
    m.resize(r);
    for (int i =0;i < r;i++) {
        m[i].resize(c);
        for (int j = 0;j < c;j++) {
            cin >> m[i][j];
        }
    }

    cross_2d(m,r1,r2,c1,c2);
    for (int i =0;i < m.size();i++) {
        for (int j = 0;j < m[i].size();j++) {
            cout << m[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
