#ifndef __STUDENT_H__
#define __STUDENT_H__

template <typename T>
void CP::stack<T>::moveInsert(int k,CP::stack<T> &s2, int m) {
  //your code here
  stack<T> store_s2;
  stack<T> store_s1;
  while(store_s2.size()!=m || s2.empty()){
    store_s2.push(s2.top());
    s2.pop();
  }
  while(store_s1.size()!=k){
    store_s1.push(top());
    pop();
  }
  while(!store_s2.empty()){
    push(store_s2.top());
    store_s2.pop();
  }
  while(!store_s1.empty()){
    push(store_s1.top());
    store_s1.pop();
  }
}
#endif
