#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::vector<T>::erase_many(const std::vector<int> &pos) {

        int cap = mSize - pos.size();
        T* data = new T[cap]();
        int j = 0;
        for(int i = 0 ; i < mSize ; i++) {
            if(pos[j] == i && j < pos.size()) {
                j++;
            } else {
                data[i-j] = mData[i];
            }
        }
        delete [] mData;
        mData = data;
        mSize = cap;
        mCap = cap;



}

#endif

