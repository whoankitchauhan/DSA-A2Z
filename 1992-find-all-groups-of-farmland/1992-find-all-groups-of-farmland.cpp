class Solution {
public:
    int minRow, minCol, maxRow, maxCol;

    void dfs(int i, int j, vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        if (i < 0 || j < 0 || i >= m || j >= n || land[i][j] != 1)
            return;

        land[i][j] = 0;

        minRow = min(minRow, i);
        minCol = min(minCol, j);
        maxRow = max(maxRow, i);
        maxCol = max(maxCol, j);

        dfs(i + 1, j, land);
        dfs(i - 1, j, land);
        dfs(i, j + 1, land);
        dfs(i, j - 1, land);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {
                    minRow = maxRow = i;
                    minCol = maxCol = j;

                    dfs(i, j, land);

                    ans.push_back({minRow, minCol, maxRow, maxCol});
                }
            }
        }

        return ans;
    }
};