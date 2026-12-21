#include <bits/stdc++.h>
using namespace std;

string compress(const string&s){string out;if(s.empty())return out;char cur=s[0];int count=1;for(int i=1;i<(int)s.size();++i){if(s[i]==cur)++count;else{out+=cur;out+=to_string(count);cur=s[i];count=1;}}out+=cur;out+=to_string(count);return out;}
int main() {
    cout<<compress("aaabbc")<<"\n";
    return 0;
}