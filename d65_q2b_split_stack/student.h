#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"
#include <algorithm>
#include <vector>
#include <stack>

template <typename T>
std::vector<std::vector<T>>  CP::stack<T>::split_stack(int k) const {
  //your code here
  //should return something
  std::vector<std::vector<T>> ans;
  for(int i=0;i<k;i++){
    std::vector<T> p;
    std::stack<T> s;
    int u = i;
    while(u <= mSize-1){
        s.push(mData[mSize-1-u]);
        u+=k;
    }
    while(!s.empty()){
        p.push_back(s.top());
        s.pop();
    }
    ans.push_back(p);
  }
  return ans;
}

#endif

