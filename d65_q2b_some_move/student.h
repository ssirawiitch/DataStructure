#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "vector-sm.h"
#include <algorithm>
#include <iostream>
#include <vector>

template <typename T>
void CP::vector_some_move<T>::insert(int index, std::vector<T> &value) {
    // Your code here
    // insert(2,10)
    // [1,2,3,4],[5,6]
    int j = index;
    std::vector<int> temp1;
    std::vector<int> temp2;
    int i = std::upper_bound(aux.begin(), aux.end(), index) - aux.begin();
    if (i>0) j-=aux[i-1];

    if(j==0){
        mData.insert(mData.begin()+i,value);
    }else{
        for(int k = 0;k<j;k++){
            temp1.push_back(mData[i][k]); //[1,2]
        }
        for(int k = j;k<=(mData[i].size()-j);k++){
            temp2.push_back(mData[i][k]); //[3,4]
        }
        mData.erase(mData.begin()+i);
        if(temp1.size()!=0) mData.insert(mData.begin()+i,temp1);
        mData.insert(mData.begin()+i+1,value);
        if(temp2.size()!=0) mData.insert(mData.begin()+i+2,temp2);
        // [1,2],[10],[3,4],[5,6]
        // next fix aux
    }
    aux.resize(mData.size());
    for (; i < mData.size(); i++) aux[i] = (i ? aux[i - 1] : 0) + mData[i].size();
    mSize = mCap = aux.back();
}

#endif
