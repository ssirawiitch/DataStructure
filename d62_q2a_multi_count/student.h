#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <map>

template <typename T>
std::vector<std::pair<T,size_t>> CP::queue<T>::count_multi(std::vector<T> &k) const {
    //write your code here
    std::vector<std::pair<T,size_t>> ans;
    std::map<T,size_t> m;

    for(int i = mFront;i<mSize;i++){
        m[mData[i]]++;
    }
    for(auto &x:k){
        if(m.find(x)!=m.end()) {
            ans.push_back(std::make_pair(x,m[x]));
        }else ans.push_back(std::make_pair(x,0));
    }
    return ans;
}

#endif
