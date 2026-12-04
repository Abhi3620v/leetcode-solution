class Solution {
public:
    vector<vector<int>> constructProductMatrix(vector<vector<int>>& grid) {
        const int MOD = 12345;
        int n = static_cast<int>(grid.size());
        int m = static_cast<int>(grid[0].size());

        vector<vector<int>> ans(n, vector<int>(m, 1));
        long long running = 1;

        // Forward pass: prefix product of elements before (i, j)
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                ans[i][j] = static_cast<int>(running);
                running = (running * (grid[i][j] % MOD)) % MOD;
            }
        }

        // Backward pass: multiply by suffix product of elements after (i, j)
        running = 1;
        for (int i = n - 1; i >= 0; --i) {
            for (int j = m - 1; j >= 0; --j) {
                ans[i][j] = static_cast<int>((ans[i][j] * running) % MOD);
                running = (running * (grid[i][j] % MOD)) % MOD;
            }
        }

        return ans;
    }
};