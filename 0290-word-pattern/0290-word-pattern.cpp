class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string> mp;
        unordered_map<string,char> mp2;

        stringstream ss(s);
        string t;
        int i = 0;

        while(ss >> t) {
            if(i == pattern.size()) return false;

            if(mp.count(pattern[i]) && mp[pattern[i]] != t) return false;
            if(mp2.count(t) && mp2[t] != pattern[i]) return false;

            mp[pattern[i]] = t;
            mp2[t] = pattern[i];

            i++;
        }

        return i == pattern.size();
    }
};