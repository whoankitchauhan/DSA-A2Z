#include <bits/stdc++.h>
using namespace std;

int majorityElement(const vector<int>&a) {
    int candidate=0,count=0;
    for(int x:a){if(count==0)candidate=x;count+=(x==candidate)?1:-1;}
    return candidate;
}
int main() {
    cout<<majorityElement({2,2,1,1,1,2,2})<<"\n";
    return 0;
}