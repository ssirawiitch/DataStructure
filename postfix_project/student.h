#ifndef __STUDENT_H__
#define __STUDENT_H__
#include <vector>
#include <stack>

using namespace std;

int eval_postfix(vector<pair<int,int> > v) {
  stack<int> s;
  for(auto it=v.begin();it<v.end();it++){
    if(it->first==1){
        s.push(it->second);
    }else{
        if(it->second == 0){
            int x1 = s.top();
            s.pop();
            int x2 = s.top();
            s.pop();
            s.push(x2+x1);
        }
        else if(it->second == 1){
            int x1 = s.top();
            s.pop();
            int x2 = s.top();
            s.pop();
            s.push(x2-x1);
        }
        else if(it->second == 2){
            int x1 = s.top();
            s.pop();
            int x2 = s.top();
            s.pop();
            s.push(x2*x1);
        }
        else if(it->second == 3){
            int x1 = s.top();
            s.pop();
            int x2 = s.top();
            s.pop();
            s.push(x2/x1);
        }
    }
  }
  return s.top();
}

#endif
