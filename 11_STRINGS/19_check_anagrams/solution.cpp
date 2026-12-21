#include <bits/stdc++.h>
using namespace std;

bool areAnagrams(string a,string b){if(a.size()!=b.size())return false;sort(a.begin(),a.end());sort(b.begin(),b.end());return a==b;}
int main() {
    cout<<boolalpha<<areAnagrams("listen","silent")<<"\n";
    return 0;
}