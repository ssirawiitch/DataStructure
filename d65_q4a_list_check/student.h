#ifndef __STUDENT_H__
#define __STUDENT_H__


template <typename T>
bool CP::list<T>::check() {
  //your code here
  node* n = mHeader;
  node *m = mHeader->next;
  for(int i = 1;i<mSize;i++){
    if(n == NULL || m == NULL) return false;
    if(n->next != m) return false;
    if(n!=m->prev) return false;
    n = n->next;
    m = m->next;
  }
  if(n==nullptr || m==nullptr || m->next!=mHeader || mHeader->prev!=m) return false;
  return true;
}


#endif
