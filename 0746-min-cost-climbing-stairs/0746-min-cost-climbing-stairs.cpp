class Solution {
public:
    int minCost(int i , int n , vector<int> &dp , vector<int> &cost){
        if(i >= n){
            return 0;
        }

        if(dp[i] == -1){
            int a = minCost(i+1 , n , dp , cost);
            int b = minCost(i+2 , n , dp , cost);

            dp[i] = cost[i] + min(a , b);
        }

        return dp[i];
    }

    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n , -1);

        return min(minCost(0 , n , dp , cost) , minCost(1 , n , dp , cost));
    }
};