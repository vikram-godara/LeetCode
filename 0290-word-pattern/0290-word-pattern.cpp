class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string>mp;
        unordered_map<string,char>mp2;
        int n = pattern.size(), m = s.size();
        int i=0,j=0;
        string t = "";
        while(i<n && j<m){
            if(s[j]!=' '){
                t+=s[j];
            }
            else {
                if(mp.find(pattern[i]) != mp.end()) {
                    if(mp[pattern[i]] != t){
                        return false;
                    }
                }
                else  mp[pattern[i]] = t;
                if(mp2.find(t) != mp2.end()){
                    if(mp2[t] != pattern[i]){
                        return false;
                    }
                }
                else mp2[t] = pattern[i];
                
                t = "";
                i++;
            }
            j++;
        }
        if(i==n-1 && !t.empty()){
            if(mp.find(pattern[i]) != mp.end()&&mp[pattern[i]]!= t)return false;
            if(mp2.find(t) != mp2.end() && mp2[t] != pattern[i]) 
            return false;

            mp[pattern[i]] = t;
            mp2[t] = pattern[i];
            i++;
        }
        if(i!=n) return false;
        while(j < m && s[j] == ' ') j++;
        if(j != m) return false;

        return true;
    }
};