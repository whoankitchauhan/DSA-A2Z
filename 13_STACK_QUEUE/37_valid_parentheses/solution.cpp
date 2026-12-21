#include <bits/stdc++.h>
using namespace std;

bool validParentheses(const string&s){stack<char>st;for(char c:s){if(c=='('||c=='['||c=='{')st.push(c);else{if(st.empty())return false;char o=st.top();st.pop();if((c==')'&&o!='(')||(c==']'&&o!='[')||(c=='}'&&o!='{'))return false;}}return st.empty();}
int main() {
    cout<<boolalpha<<validParentheses("()[{}]")<<"\n";
    return 0;
}