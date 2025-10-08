#ifndef __STUDENT_H
#define __STUDENT_H

#include "priority_queue.h"

template <typename T, typename Comp>
bool CP::priority_queue<T, Comp>::check() {
  // Your code here
  // Return something
  for(size_t i = 1;i<mSize;i++){
    // compare data by using mLess not < or >
    if(!mLess(mData[i],mData[(i-1)/2])) {fixUp(i); return false;}
  }
  return true;
}

#endif
