#include <vector>
#include <algorithm>
#include <unordered_set>

using namespace std;

// ถ้า function or parameter is const ถ้าจะเอา parameter นั้นมาใช้อย่าลืม ใส่ const int xด้วย

template <typename T>
vector<T> Union(const vector<T>& A, const vector<T>& B) {
    vector<T> v;
    //for(const T& x:A){
    //    v.push_back(x);
    //}
    v = A;
    unordered_set<T> setV(v.begin(), v.end());

    for(const T& y:B){
        if(setV.find(y) == setV.end()){
            v.push_back(y);
        }
    }

    return v;
}


template <typename T>
std::vector<T> Intersect(const std::vector<T>& A, const std::vector<T>& B) {
    std::unordered_set<T> setB(B.begin(), B.end());
    std::vector<T> v;

    for (const T& x : A) {
        if (setB.find(x) != setB.end()) {
            v.push_back(x);
        }
    }

    return v;
}
