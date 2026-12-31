class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        unordered_map<char,int>mp;
        int j=0;
        int ans = 0;
        for(int i=0;i<n;i++){
            if(mp.count(s[i])){
                j = max(j,mp[s[i]]+1);
            }
            ans = max(ans,i-j+1);
            mp[s[i]] = i;
        }
        return ans;
    }
};