#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> transpose(const vector<vector<int>>&a){if(a.empty())return {};int r=a.size(),c=a[0].size();vector<vector<int>>b(c,vector<int>(r));for(int i=0;i<r;++i)for(int j=0;j<c;++j)b[j][i]=a[i][j];return b;}
int main() {
    auto b=transpose({{1,2,3},{4,5,6}});for(auto&r:b){for(int x:r)cout<<x<<' ';cout<<"\n";}
    return 0;
}