#include <bits/stdc++.h>
using namespace std;

int maxKSubarrays(vector<int>& nums, int k) {
    
}



/* ================= DRIVER CODE ================= */

void runTest(vector<int> nums, int k, int expected) {
    int result = maxKSubarrays(nums, k);

    cout << "Input: ";
    for (int x : nums) cout << x << " ";
    cout << "| k = " << k << endl;

    cout << "Output: " << result 
         << " | Expected: " << expected;

    if (result == expected) cout << " ✅";
    else cout << " ❌";

    cout << "\n-----------------------------\n";
}

int main() {

    // 🔹 Basic case
    runTest({1, -2, 3, 4}, 2, 8);

    // 🔹 Given example
    runTest({4, -14, 10, 15, -31, 16, 3}, 3, 48);

    // 🔹 All positive
    runTest({1, 2, 3, 4, 5}, 2, 15);

    // 🔹 All negative
    runTest({-1, -2, -3, -4}, 2, -3);

    // 🔹 Single element
    runTest({5}, 1, 5);

    // 🔹 k = 1 (Kadane case)
    runTest({-2, 1, -3, 4, -1, 2, 1, -5, 4}, 1, 6);

    // 🔹 k = n (each element)
    runTest({1, 2, 3}, 3, 6);

    // 🔹 Mixed tricky
    runTest({5, -1, 5, -1, 5}, 2, 14);

    // 🔹 Large negative gap
    runTest({10, -100, 20, 30}, 2, 60);

    // 🔹 Edge overlap check
    runTest({3, -1, 2, -1, 2}, 2, 6);

    // 🔹 Zero included
    runTest({0, -1, 2, 0, 3}, 2, 5);

    // 🔹 Another tricky
    runTest({2, -1, 2, 3, -9, 5}, 2, 10);

    return 0;
}