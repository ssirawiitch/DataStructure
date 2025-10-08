#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
bool CP::vector<T>::operator<(const CP::vector<T> &other) const {
  //write your code here
  // if you use std::vector, your score will be half (grader will report score BEFORE halving)

  if(mSize==0 && !other.empty()){
    return true;
  }
  else if(mSize >0 && !other.empty()){
    if(mData[0] < other[0]){
        return true;
    }else if(mData[0] == other[0]){
        if (mSize < other.size()){
            return true;
        }else if(mSize == other.size()){
            for(int k =0;k<other.size();k++){
                if(mData[k] < other[k]){
                    return true;
                }else if(mData[k] > other[k]){
                    return false;
                }
            }
        }
    }
  }
  return false;
}

#endif
