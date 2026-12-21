#include <bits/stdc++.h>
using namespace std;

string reverseWords(string s){reverse(s.begin(),s.end());int i=0,n=s.size();while(i<n){while(i<n&&s[i]==' ')++i;int j=i;while(j<n&&s[j]!=' ')++j;reverse(s.begin()+i,s.begin()+j);i=j;}return s;}
int main() {
    cout<<reverseWords("the sky is blue")<<"\n";
    return 0;
}