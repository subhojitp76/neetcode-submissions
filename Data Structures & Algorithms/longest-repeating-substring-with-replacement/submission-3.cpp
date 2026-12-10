class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> feq(256, 0);
        int start = 0, maxEle = 0, longestString = 0;
        for(int i=0; i<s.size(); i++){
            feq[s[i]]++;
            maxEle = max(maxEle, feq[s[i]]);
            while(i-start-maxEle+1 > k){
                feq[s[start]]--;
                start++;
            }
            longestString = max(longestString, i-start+1);
        }
        return longestString;
    }
};
