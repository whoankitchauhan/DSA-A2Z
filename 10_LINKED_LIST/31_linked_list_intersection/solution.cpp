#include <bits/stdc++.h>
using namespace std;

struct Node{int val;Node*next;Node(int v):val(v),next(nullptr){}};
Node*getIntersection(Node*a,Node*b){Node*p=a,*q=b;while(p!=q){p=p?p->next:a;q=q?q->next:b;}return p;}
int main() {
    Node common(8);common.next=nullptr; Node a(4);a.next=&common;Node b(5);b.next=&common;cout<<getIntersection(&a,&b)->val<<"\n";
    return 0;
}