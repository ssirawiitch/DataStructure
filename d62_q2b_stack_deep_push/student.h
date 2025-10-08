#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>

void CP::stack<T>::deep_push(size_t pos,const T& value) {
    //write your code here
    size_t id = mSize-pos;
    // มันจะ copy ค่าด้วย
    ensureCapacity(mSize + 1);
    for(size_t i = mSize;i > id;i--) {
        mData[i] = mData[i-1];
    }
    mData[id] = value;
    mSize++;

    //tack<T> tmp = *this;
  //stack<T> r;
  //for(int i=0; i<pos; i++){
   // r.push(tmp.top());
    //tmp.pop();
  //}
  //r.push(value);
  //while(!r.empty()){
    //tmp.push(r.top());
    //r.pop();
  //}
  //*this = tmp;
}

#endif
