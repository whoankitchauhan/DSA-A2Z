#include <bits/stdc++.h>
using namespace std;

struct Node{int val;Node*next;Node(int v):val(v),next(nullptr){}};
Node*reverseList(Node*h){Node*prev=nullptr,*cur=h;while(cur){Node*nxt=cur->next;cur->next=prev;prev=cur;cur=nxt;}return prev;}
int main() {
    Node a(1),b(2),c(3);a.next=&b;b.next=&c;Node*h=reverseList(&a);for(;h;h=h->next)cout<<h->val<<' ';cout<<"\n";
    return 0;
}