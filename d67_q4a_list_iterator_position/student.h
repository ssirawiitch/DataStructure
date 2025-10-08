#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "list.h"

template <typename T>
int CP::list<T>::data_iterator(CP::list<T>::iterator it) {
  // Write code here
  node *n = mHeader->next;
  auto it2 = begin();
  size_t i = 0;
  while(i<mSize){
    if(it2 == it){return i;}
    i++;
    it2++;
    n = n->next;
  }
  if(it == end()){return -1;}
  else return -2;
}

#endif
