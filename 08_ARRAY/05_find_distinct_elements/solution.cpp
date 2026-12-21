#include <bits/stdc++.h>
using namespace std;

vector<int> distinctElements(vector<int> a) {
    unordered_set<int> s(a.begin(), a.end());
    return vector<int>(s.begin(), s.end());
}
int main() {
    for(int x:distinctElements({1,2,2,3,1}))cout<<x<<' '; cout<<"\n";
    return 0;
}