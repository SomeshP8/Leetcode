class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size();
        int cols = land[0].size();
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));
        vector<vector<int>> ans;
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {

                if (land[i][j] == 1 && !visited[i][j]) {
                    int r2 = i;
                    while (r2 + 1 < rows && land[r2 + 1][j] == 1) {
                        ++r2;
                    }
                    int c2 = j;
                    while (c2 + 1 < cols && land[r2][c2 + 1] == 1) {
                        ++c2;
                    }
                    for (int r = i; r <= r2; ++r) {
                        for (int c = j; c <= c2; ++c) {
                            visited[r][c] = true;
                        }
                    }
                    ans.push_back({i, j, r2, c2});
                }
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna