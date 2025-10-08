#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include <cmath>
#include <algorithm>
#include "priority_queue.h"

template <typename T,typename Comp >
std::vector<T> CP::priority_queue<T,Comp>::at_level(size_t k) const {
  //write your code here
  //can include anything
  int max_depth = std::log2(mSize)/1;
  std::vector<T> r;
  if(k<=max_depth){
    for(size_t i = 0;i<mSize;i++){
        int depth = std::log2(i+1)/1;
        if(k == depth){
            r.push_back(mData[i]);
        }
    }
  }
  sort(r.rbegin(),r.rend(),mLess);
  return r;
}

#endif

