#include <bits/stdc++.h>
using namespace std;

struct Node{int val;Node*next;Node(int v):val(v),next(nullptr){}};
Node*kthFromEnd(Node*h,int k){Node*f=h,*s=h;for(int i=0;i<k&&f;++i)f=f->next;if(!f)return nullptr;while(f){f=f->next;s=s->next;}return s;}
int main() {
    Node a(1),b(2),c(3),d(4);a.next=&b;b.next=&c;c.next=&d;cout<<kthFromEnd(&a,2)->val<<"\n";
    return 0;
}