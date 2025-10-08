#include "stack.h"
#include "queue.h"
#include <stack>

namespace CP {
    template<typename T>
    void stack<T>::appendStack(stack<T> s) {
        std::stack<T> temp;
        while(!empty()){
            temp.push(top());
            pop();
        }
        while(!s.empty()){
            temp.push(s.top());
            s.pop();
        }
        while(!temp.empty()){
            push(temp.top());
            temp.pop();
        }
    }

    template<typename T>
    void stack<T>::appendQueue(queue<T> q) {
        std::stack<T> temp;
        while(!empty()){
            temp.push(top());
            pop();
        }
        while(!q.empty()){
            temp.push(q.front());
            q.pop();
        }
        while(!temp.empty()){
            push(temp.top());
            temp.pop();
        }
    }

    template<typename T>
    void queue<T>::appendStack(stack<T> s) {
        while(!s.empty()){
            push(s.top());
            s.pop();
        }
    }

    template<typename T>
    void queue<T>::appendQueue(queue<T> q) {
        while(!q.empty()){
            push(q.front());
            q.pop();
        }
    }
}
