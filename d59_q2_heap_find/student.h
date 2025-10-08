#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <stdio.h>
#include "priority_queue.h"
#include <iostream>
#include <cmath>

template <typename T,typename Comp >
bool CP::priority_queue<T,Comp>::find(T k) const {
  //your code here
  for(int i = 0;i<mSize;i++){
    if(mData[i]==k){return true;break;}
  }return false;
}

template <typename T,typename Comp >
int CP::priority_queue<T,Comp>::find_level(T k) const {
  //your code here
  int ans = -1;
  for(int i = 0;i<mSize;i++){
    int temp = log(i+1)/log(2);
    // must i+1 เพราะคิดจาก node ไม่ใช่ index นะจ้ะ
    if(mData[i] == k && temp>ans){
        ans = temp;
    }
  }
  return ans;
}

#endif

