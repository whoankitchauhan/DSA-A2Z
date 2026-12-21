#include <bits/stdc++.h>
using namespace std;

vector<int> nextGreater(vector<int>a){vector<int>ans(a.size(),-1);stack<int>st;for(int i=0;i<(int)a.size();++i){while(!st.empty()&&a[st.top()]<a[i]){ans[st.top()]=a[i];st.pop();}st.push(i);}return ans;}
int main() {
    for(int x:nextGreater({4,5,2,25,-8,6}))cout<<x<<' ';cout<<"\n";
    return 0;
}