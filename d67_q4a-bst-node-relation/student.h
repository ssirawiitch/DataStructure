#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"

namespace CP {

template <typename KeyT, typename MappedT, typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::node_relation(iterator it1, iterator it2) {
    // Write code here
    node *p1;
    node *p2;
    node *n1 = find_node((*it1).first,mRoot,p1);
    node *n2 = find_node((*it2).first,mRoot,p2);
    if(n1 == n2) return 2;
    if((n1->parent == n2) || (n2->parent == n1)) return 1;
    node *tmp1 = n1;
    while(tmp1 != NULL){
        node *p = tmp1->parent;
        if(p != NULL && p == n2) return 2;
        tmp1 = p;
    }
    node *tmp2 = n2;
    while(tmp2 != NULL){
        node *p = tmp2->parent;
        if(p != NULL && p == n1) return 2;
        tmp2 = p;
    }
    tmp1 = n1;
    tmp2 = n2;
    while(tmp1 != NULL && tmp2 != NULL){
        tmp1 = tmp1->parent;
        tmp2 = tmp2->parent;
    }
    if(tmp1 == NULL && tmp2 == NULL) return 4;
    return 3;
}

}

#endif
