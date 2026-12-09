class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int lft = 0, rgt = n-1;
        int maxWater = 0;
        while(lft < rgt){
            maxWater = max(maxWater, min(heights[lft], heights[rgt]) * (rgt - lft));
            if(heights[lft] < heights[rgt])
                lft++;
            else
                rgt--;
        }
        return maxWater;
    }
};
