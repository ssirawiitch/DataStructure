#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <vector>

template <typename T>
typename CP::list<T>::iterator CP::list<T>::reverse(iterator a, iterator b) {
    if(mSize == 0 || a == b) return a;
    std::vector<T> v;
    for(auto it = a; it != b; it++) v.push_back((*it));
    int i = v.size() - 1;
    for(auto it = a; it != b; it++, i--) it.ptr->data = v[i];
    return a;
}

#endif

