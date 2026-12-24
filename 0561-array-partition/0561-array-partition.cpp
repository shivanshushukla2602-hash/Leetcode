class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        sort(nums.begin() , nums.end());

        int p1 = 0 , p2 = 1 , sum = 0;

        while(p1 < nums.size()){
            sum += min(nums[p1] , nums[p2]);

            p1 += 2;
            p2 += 2;
        }

        return sum;
    }
};