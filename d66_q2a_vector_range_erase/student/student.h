#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "vector.h"
#include <map>
#include <algorithm>

template <typename T>
void CP::vector<T>::range_erase(std::vector<std::pair<iterator, iterator>> &ranges) {
  // Write code here
  CP::vector<T> ans;
  std::map <int,int> x;
  std::sort(ranges.begin(),ranges.end());
  int i=0;
  auto it=begin();
  while(i!=ranges.size()){
    if(it<ranges[i].first) it=ranges[i].first;
    while(it<ranges[i].second){
      x[it-begin()]++;
      it++;
    }
    i++;
  }
  for(i=0;i<mSize;i++)
  {
    if(x[i]==0) ans.push_back(mData[i]);
  }
  *this=ans;
}

#endif

