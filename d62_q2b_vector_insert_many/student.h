#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>

template <typename T>
void CP::vector<T>::insert_many(CP::vector<std::pair<int,T>> data) {
    T *k = new T[mSize];
    for (int i = 0; i < mSize; i++) {
        k[i] = mData[i];
    }

    std::sort(data.begin(), data.end());

    T *arr = new T[mSize + data.size()]();

    int kIndex = 0;
    int insertIndex = 0;

    for (size_t i = 0; i < mSize + data.size(); ++i) {
        if (insertIndex < data.size() && i == data[insertIndex].first + insertIndex) {
            arr[i] = data[insertIndex].second;
            insertIndex++;
        } else {
            arr[i] = k[kIndex];
            kIndex++;
        }
    }

    mSize += data.size();

    delete[] k;

    mData = arr;
}

#endif
