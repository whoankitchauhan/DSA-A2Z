#include <bits/stdc++.h>
using namespace std;

void moveZeroes(vector<int>& a) {
    int write=0;
    for(int read=0;read<(int)a.size();++read) if(a[read]!=0) swap(a[write++],a[read]);
}
int main() {
    vector<int>a={0,1,0,3,12};moveZeroes(a);for(int x:a)cout<<x<<' ';cout<<"\n";
    return 0;
}