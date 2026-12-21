#include <bits/stdc++.h>
using namespace std;

class MinStack{stack<long long>s,mn;public:void push(int x){s.push(x);if(mn.empty()||x<=mn.top())mn.push(x);}void pop(){if(s.top()==mn.top())mn.pop();s.pop();}int top(){return s.top();}int getMin(){return mn.top();}};
int main() {
    MinStack st;st.push(-2);st.push(0);st.push(-3);cout<<st.getMin()<<' ';st.pop();cout<<st.getMin()<<"\n";
    return 0;
}