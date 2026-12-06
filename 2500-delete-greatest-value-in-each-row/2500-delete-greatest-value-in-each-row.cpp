class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int sum = 0;

        vector<priority_queue<int>> pq(n);

        for(int i = 0 ; i < n ; ++i){
            for(int j = 0 ; j < m ; ++j){
                pq[i].push(grid[i][j]);
            }
        }

        for(int i = 0 ; i < m ; ++i){
            int maxNum = INT_MIN;

            for(int j = 0 ; j < n ; ++j){
                maxNum = max(maxNum , pq[j].top());
                pq[j].pop();
            }

            sum += maxNum;
        }

        return sum;
    }
};