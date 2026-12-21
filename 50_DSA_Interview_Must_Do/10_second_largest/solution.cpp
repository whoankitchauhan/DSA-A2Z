#include <bits/stdc++.h>
using namespace std;

int secondLargest(const vector<int>& a) {
    set<int>s(a.begin(),a.end());
    if(s.size()<2)return INT_MIN;
    auto it=s.rbegin(); ++it; return *it;
}
int main() {
    cout<<secondLargest({12,35,1,10,34,1})<<"\n";
    return 0;
}