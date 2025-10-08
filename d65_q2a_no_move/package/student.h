#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>

template <typename T>
T& CP::vector_no_move<T>::operator[](int idx) {
  auto it = upper_bound(aux.begin(),aux.end(),idx);
  // 4 2
  // 4 6
  // 5 = [1][1]
  // 7 = [2][1]
  if (it-aux.begin() == 0) return mData[0][idx];
  int m = it - aux.begin();
  int k = idx - *(it-1);
  return mData[m][k];
}

template <typename T>
void CP::vector_no_move<T>::expand_hook() {
  //your code here
  //you MAY need this function
  aux.push_back(mCap);
}

#endif
