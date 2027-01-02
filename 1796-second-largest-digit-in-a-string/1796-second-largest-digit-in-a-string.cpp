class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int i=0;
        int num = -1;
        unordered_set<int>st;
        while(i<n){
            if(isdigit(s[i])){
                if(!st.count(s[i]-'0'))st.insert(s[i]-'0');
            }
            i++;
        }
         
        for(auto x : st) num = max(num,x);
        int mx2 = -1;
        for(auto x : st) if(x<num) mx2 = max(mx2,x);
        return mx2;
    }
};