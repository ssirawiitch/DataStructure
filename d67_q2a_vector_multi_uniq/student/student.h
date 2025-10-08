#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "vector.h"
#include <vector>
#include <map>
#include <queue>
#include <algorithm>

template <typename T>
void CP::vector<T>::uniq(std::vector<CP::vector<T>::iterator> itrs) {
  // Write code here
  std::map<int,int> m;
  std::vector<CP::vector<T>::iterator> v;
  sort(itrs.begin(),itrs.end());
  for(auto &x:itrs){
    if(m.count(*x)==0){
        m[*x]++;
    }else{
        v.push_back(x);
    }
  }
  int j = 0;
  for(auto &it : v){
    erase(it-j);
    j++;
  }
}

#endif
