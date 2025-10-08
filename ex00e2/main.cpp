#include <iostream>

using namespace std;

int main()
{
    int r,c,ans,r1,r2,c1,c2;

    cin >> r >> c;
    cin >> ans;
    int Matrix[r][c];
    // ต้องรับค่า r c ก่อนที่จะประกา่ศตั้ง matrix

    for (int i=0;i<r;i++){
        for (int j=0;j<c;j++){
            cin >> Matrix[i][j];
        }
    }
    for (int k=0;k<ans;k++){
        cin >> r1 >> c1 >> r2 >> c2;
        if (r1>r2 or c1>c2){
            cout << "INVALID" << endl;
        }
        else if (r1>r or c1>c){
           cout << "OUTSIDE" << endl;
        }
        else{
            int max = Matrix[r1-1][c1-1];
            for(int o = r1-1;o<min(r,r2);++o){
                for (int p = c1-1;p<min(c,c2);++p){
                    if (Matrix[o][p] > max){
                        max = Matrix[o][p];
                    }
                }
            }
            cout << max <<endl ;
        }
    }
    return 0;
}
