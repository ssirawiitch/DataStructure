#ifndef __DENSE_GRAPH_H__
#define __DENSE_GRAPH_H__

// Your code here
#include <vector>
#include <algorithm>

using namespace std;
class DenseGraph{
public:
    DenseGraph() {
        // Your code here
        this->n = 3;
    }

    DenseGraph(int n_in) {
        // Your code here
        this->n = n_in;
    }

    DenseGraph(const DenseGraph& G) {
        // Your code here
        this->n = G.n;
        this->store_edge = G.store_edge;
    }

    void AddEdge(int a, int b) {
        // Your code here
        this->store_edge.push_back(make_pair(a,b));
    }

    void RemoveEdge(int a, int b) {
        // Your code here
        auto it = find(store_edge.begin(),store_edge.end(),make_pair(a,b));
        if(it!=store_edge.end()){
            store_edge.erase(it);
        }
    }

    bool DoesEdgeExist(int a, int b) const {
        // Your code here
        auto it = find(store_edge.begin(),store_edge.end(),make_pair(a,b));
        if(it!=store_edge.end()) return true;
        else return false;
    }

    DenseGraph Transpose() const {
        // Your code here
        DenseGraph gt(this->n);
        for(auto it = this->store_edge.begin();it!=this->store_edge.end();it++){
            gt.store_edge.push_back(make_pair(it->second,it->first));
        }
        return gt;
    }

protected:
    int n;
    // Your code here
    std::vector<pair<int,int>> store_edge;
};
#endif // __DENSE_GRAPH_H__
