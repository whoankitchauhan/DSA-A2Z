#include <bits/stdc++.h>
using namespace std;

vector<int> duplicates(const vector<int>&a) {
    unordered_set<int>seen,ans;vector<int>out;
    for(int x:a)if(!seen.insert(x).second&&ans.insert(x).second)out.push_back(x);
    return out;
}
int main() {
    for(int x:duplicates({4,3,2,7,8,2,3,1}))cout<<x<<' ';cout<<"\n";
    return 0;
}