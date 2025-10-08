#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "stack.h"

template <typename T>
void CP::stack<T>::v_split(std::vector<std::stack<T>> &output, size_t k) const
{
  int len = mSize / k;
  int extra = mSize % k;
  int cur = mSize - 1;
  for (int i = 0; i < k; i++)
  {
    int target = i < extra ? len + 1 : len;
    int beg = cur - target + 1;
    std::stack<T> temp;
    for(int i = beg; i <= cur; i++)
      temp.push(mData[i]);
    output.push_back(temp);
    cur = beg-1;
  }
}

#endif

