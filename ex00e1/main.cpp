#include<stdio.h>
#include<iostream>

using namespace std;

int main(){
    int h0=0,m0=0,d=0;
    cin>>h0>>m0;
    cin>>d;
    int h=0,m=0;
    if(d+m0<60){
        h=h0; m=m0+d;
    }
    else{
        m=(m0+d)%60;
        h=h0+(m0+d)/60;
        h=h%24;
    }
    if(h<10)cout<<"0"<<h<<" ";
    else cout<<h<<" ";
    if(m<10)cout<<"0"<<m<<endl;
    else cout<<m<<endl;
    return 0;
}

