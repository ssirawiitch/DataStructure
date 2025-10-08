#include <iostream>
#include <vector>

using namespace std;

int height(long long S,long long x){
    if(S==1) return x-1;
    int h=-1;
    while(x!=0){
        x=(x-1)/S;
        h++;
    }
    return h;
}

int relation(long long S, long long a, long long b) {
    long long l=min(a,b),h=max(a,b);
    h=(h-1)/S;
    bool Isdes = false;
    long long father = max(a,b);
    long long son = min(a,b);
    if(a!=b){
       while(father>=son && father>=0){
        if(father == son){Isdes = true;break;}
        else{father = (father-1)/S;}
        }
    }
    if(h==l) {
        return 1;
    }else if(Isdes){
        return 2;
    }else if(height(S,a) != height(S,b)){
        return 3;
    }else{
        return 4;
    }
}

int main() {
  ios_base::sync_with_stdio(false); cin.tie(0);
  int n;
  long long S,a,b;
  cin >> n;
  while (n--) {
    cin >> S >> a >> b;
    cout << relation(S,a,b) << " ";
  }
  cout << endl;
}
