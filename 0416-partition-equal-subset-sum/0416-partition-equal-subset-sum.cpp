class Solution {
private:
    bool solve(int i, vector<int>& arr, int target,
               vector<vector<int>>& dp) {

        if(target == 0) return true;
        if(i == 0) return arr[i] == target;
        if(dp[i][target] != -1){
            return dp[i][target];
        }

        bool notpick = solve(i - 1, arr, target, dp);
        bool pick = false;
        if(target >= arr[i]){
            pick = solve(i - 1, arr,target - arr[i], dp);
        }

        return dp[i][target] = pick || notpick;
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

        return solve(n-1, arr, target, dp);
    }
};