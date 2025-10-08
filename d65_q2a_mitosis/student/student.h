#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"

template <typename T>
void CP::stack<T>::mitosis(int a, int b)
{
    T *arr = new T[mSize+b-a+1]();
    int j = mSize+b-a;
    int count = 0;
    for(size_t i =0;i<mSize;i++){
        if(i>=a && i<=b){
            arr[j] = mData[mSize-1-i];
            j--;
            arr[j] = mData[mSize-1-i];
            j--;
            count++;
        }
        else {
           arr[j] = mData[mSize-1-i];
           j--;
           count++;
        }
    }
    delete [] mData;
    mData = arr;
    mSize = mSize+b-a+1;
}

#endif
