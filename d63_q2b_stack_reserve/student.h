#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
int CP::stack<T>::compare_reserve(const CP::stack<T> &other) const {
    //write your code here
    int me = mCap - mSize;
    int com = other.mCap - other.mSize;
    if(me>com){
        return 1;
    }else if(me==com){
        return 0;
    }return -1;
}

#endif
