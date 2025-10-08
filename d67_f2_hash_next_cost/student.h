#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "unordered_map.h"

namespace CP {

template <typename KeyT,
          typename MappedT,
          typename HasherT,
          typename EqualT>
size_t CP::unordered_map<KeyT, MappedT, HasherT, EqualT>::next_cost(iterator it) {
    if (it == end()) return 0;
    size_t idx = hash_to_bucket((it++)->first);
    if (it == end()) return mBuckets.size()+1 - idx;
    return hash_to_bucket(it->first) - idx + 1;
}
}

#endif



