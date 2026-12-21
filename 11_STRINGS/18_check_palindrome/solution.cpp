#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(const string&s){int l=0,r=(int)s.size()-1;while(l<r){if(s[l++]!=s[r--])return false;}return true;}
int main() {
    cout<<boolalpha<<isPalindrome("madam")<<"\n";
    return 0;
}