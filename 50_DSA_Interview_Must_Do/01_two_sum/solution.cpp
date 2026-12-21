#include <bits/stdc++.h>
using namespace std;

vector<int> twoSum(const vector<int>& a, int target) {
    for (int i = 0; i < (int)a.size(); ++i)
        for (int j = i + 1; j < (int)a.size(); ++j)
            if (a[i] + a[j] == target) return {i, j};
    unordered_map<int, int> seen;
    for (int i = 0; i < (int)a.size(); ++i) {
        int need = target - a[i];
        if (seen.count(need)) return {seen[need], i};
        seen[a[i]] = i;
    }
    return {};
}
int main() {
    cout << "twoSum: ";
    for (int x : twoSum({2,7,11,15}, 9)) cout << x << ' ';
    cout << '\n';
    return 0;
}