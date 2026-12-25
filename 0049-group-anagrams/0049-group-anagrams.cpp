class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        unordered_map<string,vector<string>>mp;

        for(auto c : strs){
            vector<int>arr(26,0);
            for(char r : c) arr[r-'a']++;
            string t = c;
            ranges::sort(t);
            mp[t].push_back(c);
        }

        for(auto &[arr,strings]:mp){
            ans.push_back(strings);
        }
        return ans;
    }
};