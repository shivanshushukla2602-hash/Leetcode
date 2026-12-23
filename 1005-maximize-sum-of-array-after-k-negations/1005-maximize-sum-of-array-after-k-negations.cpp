class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        priority_queue<int , vector<int> , greater<int>> pq(nums.begin() , nums.end());

        int count = 0;

        while(pq.size() > 0 && count != k){
            count++;

            if(pq.top() == 0){
                break;
            }
            else{
                int t = pq.top();
                pq.pop();
                pq.push(-t);
            }
        }

        int sum = 0;

        while(pq.size() > 0){
            sum += pq.top();
            pq.pop();
        }

        return sum;
    }
};