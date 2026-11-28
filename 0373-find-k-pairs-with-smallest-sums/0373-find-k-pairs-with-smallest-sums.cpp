class prio{
    public:
       bool operator()(const vector<int> &a , const vector<int> &b){
          return a[0] > b[0];
       }
};

class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        priority_queue<vector<int> , vector<vector<int>> , prio> pq;

        for(int i = 0 ; i < nums1.size() && i < k ; ++i){
            pq.push({nums1[i]+nums2[0] , i , 0});
        }

        vector<vector<int>> v;

        for(int x = 1 ; x <= k && !pq.empty() ; ++x){
            int i = pq.top()[1];
            int j = pq.top()[2];

            v.push_back({nums1[i] , nums2[j]});
            pq.pop();

            if(j + 1 < nums2.size()){
                pq.push({nums1[i]+nums2[j+1] , i , j+1});
            }
        }

        return v;
    }
};