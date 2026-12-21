#include <bits/stdc++.h>
using namespace std;

struct Node{int val;Node*next;Node(int v):val(v),next(nullptr){}};
bool hasCycle(Node*h){Node*slow=h,*fast=h;while(fast&&fast->next){slow=slow->next;fast=fast->next->next;if(slow==fast)return true;}return false;}
int main() {
    Node a(1),b(2),c(3);a.next=&b;b.next=&c;c.next=&b;cout<<boolalpha<<hasCycle(&a)<< "\n";
    return 0;
}