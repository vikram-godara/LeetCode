class Solution {
public:
    bool closeStrings(string word1, string word2) {
        int n = word1.size(),m = word2.size();
        vector<int>mp1(26,0);
        vector<int>mp2(26,0);

        for(char c : word1) mp1[c-'a']++;
        for(char c : word2) mp2[c-'a']++;

        for(int i=0;i<26;i++){
            if((mp1[i] == 0) != (mp2[i] == 0)) return false;
        }
        
        ranges::sort(mp1);
        ranges::sort(mp2);

        return mp1==mp2;
    }
};