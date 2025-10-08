#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include <algorithm>
#include "queue.h"

template <typename T>
void CP::queue<T>::remove_many(std::vector<size_t> pos)
{
  // your code here
  T *ans = new T[mCap]();
  std::sort(pos.begin(),pos.end());
  size_t index = 0;
  size_t j = 0;
  for(int i = 0;i<mSize;i++){
    if(i!=pos[index]){
        ans[j] = mData[(mFront+i)%mCap];
        j++;
    }else{
        index++;
    }
  }
  delete [] mData;
  this->mData = ans;
  this->mSize -= pos.size();
  this->mFront = 0;
}

#endif
