#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
bool CP::vector<T>::block_swap(iterator a, iterator b, size_t m) {
    //write your code here
    if(!m||std::abs(a-b)<m||a<mData||b<mData||a>=end()||b>=end()||a+m-1>=end()||b+m-1>=end())    return false;
    for(int i=0;i<m;i++)
    {
      std::swap(*a,*b);
      ++a;
      ++b;
    }
    return true;
}

#endif
