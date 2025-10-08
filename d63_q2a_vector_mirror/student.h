#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
void CP::vector<T>::mirror() {
  //write your code here
  int j = mSize;
  ensureCapacity(mSize*2);
  for(int i = 0;i<j;i++){
    mData[j+i] = mData[j-i-1];
  }
  mSize*=2;
}

#endif
