class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int p1 = 0 , p2 = 0 , count = 0;

        sort(s.begin() , s.end());
        sort(g.begin() , g.end());

        while(p1 != g.size() && p2 != s.size()){
            if(s[p2] >= g[p1]){
                count++;
                p1++;
                p2++;
            }
            else{
                p2++;
            }
        }

        return count;
    }
};