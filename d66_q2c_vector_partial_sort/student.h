#ifndef __STUDENT_H_
#define __STUDENT_H_

//can include anything
#include <algorithm>
#include <vector>

template <typename T>
template <typename CompareT>
void CP::vector<T>::partial_sort(std::vector<iterator> &pos,CompareT  comp) {
  // Write code here
  // you can compare two data A and B of type T by calling comp(A,B)
  // which return true when A is less than B
  std::sort(pos.begin(),pos.end());
  std::vector<T> v;
  for (auto it: pos) {
    v.push_back(*it);
  }
  sort(v.begin(),v.end(),comp);
  int i=0;
  for (auto it: pos) {
    *it = v[i++];
  }
}

#endif

