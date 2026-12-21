#include <bits/stdc++.h>
using namespace std;

struct Node{int val;Node*next;Node(int v):val(v),next(nullptr){}};
Node*middle(Node*h){Node*slow=h,*fast=h;while(fast&&fast->next){slow=slow->next;fast=fast->next->next;}return slow;}
int main() {
    Node a(1),b(2),c(3),d(4);a.next=&b;b.next=&c;c.next=&d;cout<<middle(&a)->val<<"\n";
    return 0;
}