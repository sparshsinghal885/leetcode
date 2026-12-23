class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        const int MOD = 1e9 + 7;

        vector<vector<int>> dp(n + 1, vector<int>(101, 0));

        for(int j = 1; j <= 100; j++)
            dp[n][j] = 1;

        for(int i = n - 1; i >= 0; i--) {
            for(int prev = 1; prev <= 100; prev++) {
                for(int j = -1; j <= 1; j++) {
                    int new_val = prev + j;

                    if(new_val < 1 || new_val > nums[i])
                        continue;

                    dp[i][prev] = (dp[i][prev] + dp[i + 1][new_val]) % MOD;
                }
            }
        }

        int ans = 0;

        for(int i = 1; i <= nums[0]; i++) {
            ans = (ans + dp[1][i]) % MOD;
        }

        return ans;
    }
};