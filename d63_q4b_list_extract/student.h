#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>

template <typename T>
void CP::list<T>::extract(const T& value,iterator a, iterator b,CP::list<T>& output) {
  //write your code here
  while(a!=b){
    if(*a == value){
        node *n = new node(*a,NULL,NULL);
        node *o = output.mHeader->next;
        n->next = output.mHeader->next;
        n->prev = output.mHeader;
        output.mHeader->next = n;
        o->prev = n;
        output.mSize++;

        iterator tmp(a.ptr->next);
        a.ptr->prev->next = a.ptr->next;
        a.ptr->next->prev = a.ptr->prev;
        delete a.ptr;
        mSize--;
        a = tmp;
        // erase มันลด mSize ให้อยู่แล้ว
    }else{a++;}
  }
}

#endif
