void splitList(list<T>& list1, list<T>& list2) {
    // Add your code here
    if(mSize ==0) return;
    int n = mSize;
    iterator it = begin();
    for(int i = 0; i < (n/2)+(n%2);i++){
        it++;
    }
    list1.mHeader->prev->next =  mHeader->next;
    it.ptr->prev->next = list1.mHeader;
    mHeader->next->prev = list1.mHeader->prev;
    list1.mHeader->prev = it.ptr->prev;

    it.ptr->prev = list2.mHeader->prev;
    list2.mHeader->prev->next =  it.ptr;
    mHeader->prev->next = list2.mHeader;
    list2.mHeader->prev = mHeader->prev;

    // อย่าลืมหลังจากแก้แล้วให้ลบข้อมูลให้ mHeader วนหาตัวเองด้วย
    mHeader->next = mHeader;
    mHeader->prev = mHeader;
    mSize = 0;
    list1.mSize = (n/2) + (n%2);
    list2.mSize = n - list1.mSize;
}
