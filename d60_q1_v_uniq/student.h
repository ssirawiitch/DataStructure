#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <unordered_set>
#include <vector>

//you can include any other file here
//you are allow to use any data structure

using namespace std;

template <typename T>
void CP::vector<T>::uniq() {
  //do someting here

  std::vector<T> ans;
  std::unordered_set<T> s;
  for (size_t i=0;i<mSize;i++){
    if(s.find(mData[i])== s.end()){
        ans.push_back(mData[i]);
        s.insert(mData[i]);
    }
  }
  mSize = ans.size();
  for (size_t i = 0; i < mSize; i++) {
    mData[i] = ans[i];
  }
}

#endif
