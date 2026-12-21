#include <bits/stdc++.h>
using namespace std;

int lcs(const string&a,const string&b){vector<vector<int>>dp(a.size()+1,vector<int>(b.size()+1));for(int i=1;i<= (int)a.size();++i)for(int j=1;j<= (int)b.size();++j)dp[i][j]=a[i-1]==b[j-1]?dp[i-1][j-1]+1:max(dp[i-1][j],dp[i][j-1]);return dp[a.size()][b.size()];}
int main() {
    cout<<lcs("abcde","ace")<<"\n";
    return 0;
}