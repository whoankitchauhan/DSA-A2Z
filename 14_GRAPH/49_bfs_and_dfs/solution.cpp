#include <bits/stdc++.h>
using namespace std;

void dfsGraph(int u,const vector<vector<int>>&g,vector<bool>&seen){seen[u]=true;cout<<u<<' ';for(int v:g[u])if(!seen[v])dfsGraph(v,g,seen);}void bfsGraph(int start,const vector<vector<int>>&g){vector<bool>seen(g.size());queue<int>q;seen[start]=true;q.push(start);while(!q.empty()){int u=q.front();q.pop();cout<<u<<' ';for(int v:g[u])if(!seen[v]){seen[v]=true;q.push(v);}}}
int main() {
    vector<vector<int>>g={{1,2},{0,3},{0,3},{1,2}};bfsGraph(0,g);cout<<"\n";vector<bool>seen(g.size());dfsGraph(0,g,seen);cout<<"\n";
    return 0;
}