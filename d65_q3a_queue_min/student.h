#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <vector>
using namespace std;

template <typename T>
template <typename Comp>
T CP::queue<T>::min_element(std::vector<size_t> pos,Comp comp) const {
  //your code here
  sort(pos.begin(),pos.end());
  vector<T> ans;
  for(auto &x : pos){
    if(x <= mSize-1){
        ans.push_back(mData[(mFront + x)%mCap]);
    }
  }
  sort(ans.begin(),ans.end(),comp);
  return ans[0] ;
}

#endif
