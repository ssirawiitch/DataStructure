#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <vector>
#include "queue.h"

template <typename T>
void CP::queue<T>::v_split(std::vector<std::queue<T>> &output, size_t k) const
{
  // your code here
  output.resize(k);
  int a = mSize/k;
  int b = mSize%k;
  int track = 0;
  for(int i = 0;i<k;i++){
    for(int j = 0;j< a+(b > 0);j++){
        output[i].push(mData[(track+mFront)%mCap]);
        track++;
    }
    b--;
  }
}

#endif
