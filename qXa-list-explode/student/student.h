#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "list.h"
#include "vector.h"

template <typename T>
CP::vector<CP::list<T>> CP::list<T>::explode(){
    CP::vector<CP::list<T>> ans(mSize);
    node *track = mHeader->next;
    node *n = track->next;
    for(size_t i = 0;i<mSize;i++){
        ans[i].mHeader->next = track;
        ans[i].mHeader->prev = track;
        track->next = ans[i].mHeader;
        track->prev = ans[i].mHeader;

        ans[i].mSize++;
        track = n;
        if(n->next != mHeader){
            n = track->next;
        }
        //next = track->next;
    }
    mHeader->next = mHeader;
    mHeader->prev = mHeader;
    mSize = 0;
    return ans;

}

#endif
