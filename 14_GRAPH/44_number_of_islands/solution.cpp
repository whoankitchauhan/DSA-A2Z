#include <bits/stdc++.h>
using namespace std;

int numIslands(vector<vector<char>>&g){int ans=0,h=g.size(),w=h?g[0].size():0;for(int i=0;i<h;++i)for(int j=0;j<w;++j)if(g[i][j]=='1'){++ans;queue<pair<int,int>>q;q.push({i,j});g[i][j]='0';while(!q.empty()){pair<int,int>cell=q.front();q.pop();int r=cell.first,c=cell.second;for(pair<int,int>d:vector<pair<int,int>>{{1,0},{-1,0},{0,1},{0,-1}}){int nr=r+d.first,nc=c+d.second;if(nr>=0&&nc>=0&&nr<h&&nc<w&&g[nr][nc]=='1'){g[nr][nc]='0';q.push({nr,nc});}}}}return ans;}
int main() {
    vector<vector<char>>g={{'1','1','0','0'},{'1','0','0','0'},{'0','0','1','1'}};cout<<numIslands(g)<< "\n";
    return 0;
}