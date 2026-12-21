#include <bits/stdc++.h>
using namespace std;

struct BNode{int val;BNode*left,*right;BNode(int v):val(v),left(nullptr),right(nullptr){}};
int burnTime(BNode*r,BNode*t){unordered_map<BNode*,BNode*>parent;queue<BNode*>q;parent[r]=nullptr;q.push(r);while(!q.empty()){BNode*u=q.front();q.pop();if(u->left){parent[u->left]=u;q.push(u->left);}if(u->right){parent[u->right]=u;q.push(u->right);}}unordered_map<BNode*,bool>seen;seen[t]=true;q.push(t);int ans=-1;while(!q.empty()){int n=q.size();++ans;for(int i=0;i<n;++i){BNode*u=q.front();q.pop();for(BNode*v:{u->left,u->right,parent[u]})if(v&&!seen[v]){seen[v]=true;q.push(v);}}}return ans;}
int main() {
    BNode r(1),a(2),b(3),c(4),d(5);r.left=&a;r.right=&b;a.left=&c;a.right=&d;cout<<burnTime(&r,&a)<< "\n";
    return 0;
}