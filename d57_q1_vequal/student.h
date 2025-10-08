#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
bool CP::vector<T>::operator==(const vector<T> &other) const {
  //write your code only in this function
  if(this->mSize != other.mSize){
    return false;
  }else{
    for(size_t i=0;i<other.mSize;i++){
        if(other.mData[i] != this->mData[i]){
            return false;
        }
    }
    return true;
  }
}

#endif
