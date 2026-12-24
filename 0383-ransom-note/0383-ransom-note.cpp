class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int n = ransomNote.size();
        vector<int>map(26,0);
        for(int i=0;i<magazine.size();i++){
            map[magazine[i]-'a']++;
        }
        for(int i=0;i<n;i++){
            if(map[ransomNote[i]-'a'] == 0 ) return false;
            map[ransomNote[i]-'a']--;
        }
        return true;
    }
};