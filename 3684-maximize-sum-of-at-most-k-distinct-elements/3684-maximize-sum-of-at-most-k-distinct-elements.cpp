class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        priority_queue<int> pq(nums.begin() , nums.end());
        unordered_map<int , int> um;
        int count = 0;
        vector<int> v;

        while(count != k && pq.size() > 0){
            if(um.find(pq.top()) == um.end()){
                um[pq.top()]++;
                v.push_back(pq.top());
                count++;
            }

            pq.pop();
        }

        return v;
    }
};