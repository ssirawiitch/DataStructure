// Your code here
int store;
int get_height(node *n) {
    if (!n) return-1;
    return 1 + std::max(get_height(n->left), get_height(n->right));
}

void getAnswer(node *n,KeyT& ans){
    if(!n) return;
    if (std::abs(get_height(n->left)- get_height(n->right)) > store){
        store = std::abs(get_height(n->left)- get_height(n->right));
        ans = n->data.first;
    }
    else if(std::abs(get_height(n->left)- get_height(n->right)) == store){
        ans = std::min(n->data.first,ans);
    }
    getAnswer(n->left,ans);
    getAnswer(n->right,ans);
}

KeyT getValueOfMostImbalanceNode() {
    // Your code here
    KeyT ans = mRoot->data.first;
    store = -2;
    getAnswer(mRoot,ans);
    return ans;
}
