#include <bits/stdc++.h>
using namespace std;

int missingNumber(vector<int> a) {
    int x = 0;
    for (int i = 0; i <= (int)a.size(); ++i) x ^= i;
    for (int v : a) x ^= v;
    return x;
}
int main() {
    cout << missingNumber({3,0,1}) << "\n";
    return 0;
}