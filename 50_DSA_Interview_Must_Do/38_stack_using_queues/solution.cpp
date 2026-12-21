#include <bits/stdc++.h>
using namespace std;

class StackUsingQueue{queue<int>q;public: void push(int x){q.push(x);for(int i=1;i<(int)q.size();++i){q.push(q.front());q.pop();}}int pop(){int x=q.front();q.pop();return x;}int top(){return q.front();}bool empty(){return q.empty();}};
int main() {
    StackUsingQueue st;st.push(1);st.push(2);cout<<st.top()<<' ';cout<<st.pop()<<"\n";
    return 0;
}