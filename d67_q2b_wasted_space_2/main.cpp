#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(0);
    int n,times;
    string a;
    long long mCap = 1;
    long long mSize = 0;
    cin >> n;
    while(n--){
        cin >> a >> times;
        if(a=="p"){
            while(mCap < mSize + times){
                mCap*=2;
            }mSize+=times;
        }else if(a=="o"){
            mSize-=times;
        }else{
            mSize = times;
            mCap = std::max(mSize,mCap);
        }
    }
    cout << mCap-mSize;
}
