class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int totalSum = 0;
        for(int i = 0 ; i < nums.size() ; ++i){
            totalSum += nums[i];
        }

        int n = nums.size();

        int currSum = 0;
        for(int i = 0 ; i <= n ; ++i){
            currSum += i;
        }

        return currSum - totalSum;
    }
};