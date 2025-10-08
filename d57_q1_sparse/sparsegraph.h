#ifndef __SPARSE_GRAPH_H__
#define __SPARSE_GRAPH_H__

// Your code here
#include <vector>
#include <algorithm>

using namespace std;

class SparseGraph{
public:
    SparseGraph() {
        // Your code here
        this->vertex = 3;
    }

    SparseGraph(int n_in) {
        // Your code here
        this->vertex = n_in;
    }

    SparseGraph(const SparseGraph& G) {
        // Your code here
        this->vertex = G.vertex;
        this->edge = G.edge;
    }

    void AddEdge(int a, int b) {
        // Your code here
        auto it = find(edge.begin(),edge.end(),make_pair(a,b));
        if(it==edge.end()){
            edge.push_back(make_pair(a,b));
        }
    }

    void RemoveEdge(int a, int b) {
        // Your code here
        auto it = find(edge.begin(),edge.end(),make_pair(a,b));
        if(it!=edge.end()){
            edge.erase(it);
        }
    }

    bool DoesEdgeExist(int a, int b) const {
        // Your code here
        auto it = find(edge.begin(),edge.end(),make_pair(a,b));
        if(it!=edge.end()) return true;
        else return false;
    }

    SparseGraph Transpose() const {
        // Your code here
        SparseGraph gt(this->vertex);
        for(auto it = this->edge.begin();it!=this->edge.end();it++){
            gt.edge.push_back(make_pair(it->second,it->first));
        }
        return gt;
    }

protected:
    // Your code here
    int vertex;
    vector<pair<int,int>> edge;
};
#endif // __SPARSE_GRAPH_H__

