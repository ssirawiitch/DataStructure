#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "list.h"
#include <algorithm>

template <typename T>
void CP::list<T>::block_swap(iterator a1, iterator a2, iterator b1, iterator b2) {
	// write your code here
	if(a1 == b2){
		std::swap(a1,b1);
		std::swap(a2,b2);
	}
	if(a2 == b1){
	iterator mid = a2;
	iterator pmid = mid.ptr->prev;
	a1.ptr->prev->next = mid.ptr;
	mid.ptr->prev = a1.ptr->prev;
	b2.ptr->prev->next = a1.ptr;
	a1.ptr->prev = b2.ptr->prev;
	pmid.ptr->next = b2.ptr;  //flag;
	b2.ptr->prev = pmid.ptr; //flag
	}
	else{
	std::swap(a1.ptr->prev->next,b1.ptr->prev->next);
	std::swap(a1.ptr->prev,b1.ptr->prev);
	std::swap(a2.ptr->prev->next,b2.ptr->prev->next);
	std::swap(a2.ptr->prev,b2.ptr->prev);
	}
}

#endif

