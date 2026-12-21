#include <bits/stdc++.h>
using namespace std;

struct VNode{int val;VNode*left,*right;VNode(int v):val(v),left(nullptr),right(nullptr){}};
void inorder(VNode*r){if(!r)return;inorder(r->left);cout<<r->val<<' ';inorder(r->right);}void preorder(VNode*r){if(!r)return;cout<<r->val<<' ';preorder(r->left);preorder(r->right);}void levelOrder(VNode*r){queue<VNode*>q;if(r)q.push(r);while(!q.empty()){VNode*u=q.front();q.pop();cout<<u->val<<' ';if(u->left)q.push(u->left);if(u->right)q.push(u->right);}}
int main() {
    VNode r(1),a(2),b(3);r.left=&a;r.right=&b;cout<<"Preorder: ";preorder(&r);cout<<"\nInorder: ";inorder(&r);cout<<"\nLevel: ";levelOrder(&r);cout<<"\n";
    return 0;
}