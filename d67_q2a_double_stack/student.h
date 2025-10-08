#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "stack.h"

template <typename T>
void balance(std::stack<T> &empty, std::stack<T> &still){
	std::stack<T> tmp;
	int half = still.size()/2;
	while(half--){
		tmp.push(still.top());
		still.pop();
	}
	while(!still.empty()){
		empty.push(still.top());
		still.pop();
	}
	while(!tmp.empty()){
		still.push(tmp.top());
		tmp.pop();
	}
}

template <typename T>
void CP::stack<T>::pop() {
	if(stack_a.empty())balance(stack_a,stack_b);
	stack_a.pop();
}

template <typename T>
const T& CP::stack<T>::top() {
	if(stack_a.empty())balance(stack_a,stack_b);
	return stack_a.top();
}

template <typename T>
const T& CP::stack<T>::bottom() {
	if(stack_b.empty())balance(stack_b,stack_a);
	return stack_b.top();
}

template <typename T>
void CP::stack<T>::push_bottom(const T& element) {
	stack_b.push(element);
}

template <typename T>
void CP::stack<T>::pop_bottom() {
	if(stack_b.empty())balance(stack_b,stack_a);
	stack_b.pop();
}
#endif
