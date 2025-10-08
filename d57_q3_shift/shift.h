void shift(int k) {
	// TODO: Add your code here
    if(k == 0 || mSize<=1) return;
    while(k<0){k += mSize;}
	k %= mSize;
    auto it = begin();
    for(int i = 0;i<k;i++){
        it++;
    }
    mHeader->next->prev = mHeader->prev;
    mHeader->prev->next = mHeader->next;
    mHeader->next = it.ptr;
    mHeader->prev = it.ptr->prev;
    it.ptr->prev->next = mHeader;
	it.ptr->prev = mHeader;
}
