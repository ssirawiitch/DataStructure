#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
void CP::vector<T>::compress() {
    //write your code here
    auto arr = new T[this->mSize];
    for(size_t i=0;i<mSize;i++){
        arr[i] = mData[i];
    }
    delete [] mData;
    this->mCap = mSize;
    this->mData = arr;
}

#endif
