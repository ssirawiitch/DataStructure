#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>

template <typename KeyT,
          typename MappedT,
          typename HasherT,
          typename EqualT>
size_t CP::unordered_map<KeyT,MappedT,HasherT,EqualT>::max_bucket_length() {
    // your code here
    int ans = 0;
    for(auto &x:mBuckets){
        if(x.size() > ans){
            ans = x.size();
        }
    }return ans;
}

#endif
