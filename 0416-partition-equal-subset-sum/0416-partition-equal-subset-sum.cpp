class Solution {
private:
    bool solve(int i, vector<int>& arr, int curr, int sum,
               vector<vector<int>>& dp) {

        if (curr == sum) {
            return true;
        }

        if (i == arr.size() || curr > sum) {
            return false;
        }

        if (dp[i][curr] != -1) {
            return dp[i][curr];
        }

        bool pick = solve(i + 1, arr, curr + arr[i], sum, dp);
        bool notpick = solve(i + 1, arr, curr, sum, dp);

        return dp[i][curr] = pick || notpick;
    }

public:
    bool canPartition(vector<int>& arr) {
        int n = arr.size();
        int sum = 0;

        for (int x : arr) {
            sum += x;
        }

        if (sum % 2 != 0) return false;

        int target = sum / 2;

        vector<vector<int>> dp(n, vector<int>(target + 1, -1));

        return solve(0, arr, 0, target, dp);
    }
};