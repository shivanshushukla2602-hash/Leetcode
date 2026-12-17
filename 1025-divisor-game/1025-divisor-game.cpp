class Solution {
public:
    bool solve(int n , vector<int> &dp){
        if(n == 1){
            return false;
        }

        if(dp[n] != -1){
            return dp[n];
        }

        if(dp[n] == -1){
            for(int i = 1 ; i < n ; ++i){
                if(n % i == 0){
                   bool a = solve(n-i , dp);

                   if(a == false){
                    return dp[n] = true;
                   }
                }
            }
        }

        return dp[n] = false;
    }
    bool divisorGame(int n) {
        vector<int> dp(n+1 , -1);
        return solve(n , dp);
    }
};