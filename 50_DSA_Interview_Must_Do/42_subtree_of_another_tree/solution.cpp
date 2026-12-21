#include <bits/stdc++.h>
using namespace std;

struct TNode{int val;TNode*left;TNode*right;TNode(int v):val(v),left(nullptr),right(nullptr){}};
bool equalTree(TNode*a,TNode*b){if(!a&&!b)return true;if(!a||!b)return false;return a->val==b->val&&equalTree(a->left,b->left)&&equalTree(a->right,b->right);}bool isSubtree(TNode*r,TNode*s){if(!r)return false;if(equalTree(r,s))return true;return isSubtree(r->left,s)||isSubtree(r->right,s);}
int main() {
    TNode r(3),l(4),rr(5),ll(1),lr(2);r.left=&l;r.right=&rr;l.left=&ll;l.right=&lr;TNode s(4),sl(1),sr(2);s.left=&sl;s.right=&sr;cout<<boolalpha<<isSubtree(&r,&s)<< "\n";
    return 0;
}