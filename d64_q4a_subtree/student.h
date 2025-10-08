#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "map_bst.h"

template <typename KeyT,typename MappedT, typename CompareT >
size_t CP::map_bst<KeyT,MappedT,CompareT>::process(node* n) {
  //write your code here
  if(n == NULL) return 0;
  return process(n->left) + process(n->right) + 1;
}

template <typename KeyT,typename MappedT, typename CompareT >
std::pair<KeyT,MappedT> CP::map_bst<KeyT,MappedT,CompareT>::subtree(map_bst<KeyT,MappedT,CompareT> &left, map_bst<KeyT,MappedT,CompareT> &right) {
  if (empty()) return std::pair<KeyT, MappedT>();
  size_t leftSize = process(mRoot->left);
  size_t rightSize = mSize - leftSize - 1;
  left.mRoot = mRoot->left;
  left.mSize = leftSize;
  right.mRoot = mRoot->right;
  right.mSize = rightSize;
  mRoot->left = nullptr;
  mRoot->right = nullptr;
  mSize = 1;
  return mRoot->data;
}

#endif

