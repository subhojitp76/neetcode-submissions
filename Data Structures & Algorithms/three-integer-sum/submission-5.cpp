class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> triplets;
        for(int i=nums.size()-1; i>0; i--){
            int t = nums[i] * (-1);
            for(int l=0, r=i-1; l<r; ){
                if(nums[l]+nums[r] == t){
                    triplets.push_back({nums[l++], nums[r--], nums[i]});
                    while(l<r && nums[l]==nums[l-1])
                        l++;
                    while(l<r && nums[r]==nums[r+1])
                        r--;
                } else if(nums[l]+nums[r] > t)
                    r--;
                else
                    l++;
            }
            while(i>1 && nums[i]==nums[i-1])
                i--;
        }
        return triplets;
    }
};
