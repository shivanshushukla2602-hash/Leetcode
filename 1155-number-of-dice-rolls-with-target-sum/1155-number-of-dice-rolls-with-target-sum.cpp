class Solution {
public:
    int solve(int n , int k , vector<vector<int>>& dp, int target , int i , int sum){
        if(i == n){
            if(sum == target){
               return 1;
            }
            return 0;
        }

        if(sum > target){
            return 0;
        }

        if(dp[i][sum] != -1){
            return dp[i][sum];
        }


        int ways = 0;

        for(int j = 1 ; j <= k ; j++){
            ways = (ways + solve(n , k , dp , target , i+1 , sum + j)) % 1000000007;
         }

        dp[i][sum] = ways;

        return dp[i][sum];
    }

    int numRollsToTarget(int n, int k, int target) {
        vector<vector<int>> dp(n+1, vector<int>(target+1, -1));

        return solve(n , k , dp , target , 0 , 0);
    }
};