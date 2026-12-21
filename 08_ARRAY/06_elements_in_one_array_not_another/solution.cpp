#include <bits/stdc++.h>
using namespace std;

vector<int> onlyInA(const vector<int>& a, const vector<int>& b) {
    unordered_set<int> present(b.begin(), b.end());
    vector<int> ans;
    for (int x : a) if (!present.count(x)) ans.push_back(x);
    return ans;
}
int main() {
    for(int x:onlyInA({1,2,3,4},{2,4}))cout<<x<<' '; cout<<"\n";
    return 0;
}