class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> feq(256, 0);
        int start = 0, longestString = 0;
        for(int i=0; i<s.size(); i++){
            feq[s[i]]++;
            while(feq[s[i]] > 1){
                feq[s[start]]--;
                start++;
            }
            longestString = max(longestString, i-start+1);
        }
        return longestString;
    }
};
