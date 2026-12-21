#include <bits/stdc++.h>
using namespace std;

int thirdLargest(vector<int> a) {
    set<int> s(a.begin(), a.end());
    if (s.size() < 3) return a.empty() ? INT_MIN : *max_element(a.begin(), a.end());
    auto it = s.rbegin(); ++it; ++it;
    return *it;
}
int main() {
    cout << thirdLargest({2,2,5,5,1}) << "\n";
    return 0;
}