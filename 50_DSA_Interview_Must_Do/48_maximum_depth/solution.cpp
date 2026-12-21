#include <bits/stdc++.h>
using namespace std;

struct DNode{int val;DNode*left,*right;DNode(int v):val(v),left(nullptr),right(nullptr){}};
int maxDepth(DNode*r){if(!r)return 0;return 1+max(maxDepth(r->left),maxDepth(r->right));}
int main() {
    DNode r(1),a(2),b(3),c(4);r.left=&a;r.right=&b;a.left=&c;cout<<maxDepth(&r)<< "\n";
    return 0;
}