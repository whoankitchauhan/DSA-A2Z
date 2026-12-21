
class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;

        for (int curr = n; curr > 1; curr--) {
            int idx = 0;

            // Find the current position of curr.
            while (arr[idx] != curr)
                idx++;

            if (idx == curr - 1)
                continue;

            // Bring curr to the beginning.
            reverse(arr.begin(), arr.begin() + idx + 1);
            ans.push_back(idx + 1);

            // Move curr to its correct position.
            reverse(arr.begin(), arr.begin() + curr);
            ans.push_back(curr);
        }

        return ans;
    }
};
