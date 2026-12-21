#include <bits/stdc++.h>
using namespace std;

struct Node{int val;Node*next;Node(int v):val(v),next(nullptr){}};
Node*mergeLists(Node*a,Node*b){Node dummy(0),*tail=&dummy;while(a&&b){if(a->val<b->val){tail->next=a;a=a->next;}else{tail->next=b;b=b->next;}tail=tail->next;}tail->next=a?a:b;return dummy.next;}
int main() {
    Node a(1),b(3),c(2),d(4);a.next=&b;c.next=&d;Node*h=mergeLists(&a,&c);for(;h;h=h->next)cout<<h->val<<' ';cout<<"\n";
    return 0;
}