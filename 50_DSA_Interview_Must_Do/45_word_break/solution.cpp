#include <bits/stdc++.h>
using namespace std;

bool wordBreak(const string&s,const vector<string>&dict){unordered_set<string>words(dict.begin(),dict.end());vector<bool>dp(s.size()+1,false);dp[0]=true;for(int i=1;i<= (int)s.size();++i)for(int j=0;j<i;++j)if(dp[j]&&words.count(s.substr(j,i-j)))dp[i]=true;return dp[s.size()];}
int main() {
    cout<<boolalpha<<wordBreak("leetcode",{"leet","code"})<<"\n";
    return 0;
}