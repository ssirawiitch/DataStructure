#ifndef __STUDENT_H__
#define __STUDENT_H__

template <typename T>
std::vector<std::vector<T>> CP::stack<T>::distribute(size_t k) const {
    using std::vector;
    vector <vector <T>> v(k);
    int sz = mSize / k;
    int res = mSize % k;
    int tp = mSize;
    for (int i = 0 ; i < int(k) ; ++ i) {
        for (int j = 0 ; j < sz + (res > 0) ; ++ j)
            v[i].push_back(mData[-- tp]);
        res -= 1;
    }
    return v;
}
#endif


