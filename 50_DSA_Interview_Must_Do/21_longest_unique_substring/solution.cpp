#include <bits/stdc++.h>
using namespace std;

int longestUnique(const string&s){array<int,256>last;int left=0,best=0;fill(last.begin(),last.end(),-1);for(int right=0;right<(int)s.size();++right){unsigned char c=s[right];left=max(left,last[c]+1);last[c]=right;best=max(best,right-left+1);}return best;}
int main() {
    cout<<longestUnique("abcabcbb")<<"\n";
    return 0;
}