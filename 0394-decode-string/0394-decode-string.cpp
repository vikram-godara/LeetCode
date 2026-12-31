class Solution {
public:
    string decodeString(string s) {
        int n = s.size();
        stack<string>st;
        int i;
        string num="",t="";
        for(i=0;i<n;i++){
            if(isdigit(s[i])) num+=s[i];
            else if(s[i] == '[') {
                st.push(t);
                t = "";
                st.push(num);
                num = "";
               
            }
            else if(isalpha(s[i])){
                t+=s[i];
            }
            else if(s[i] == ']'){
                int m = stoi(st.top());st.pop();
                string temp = "";
                while(m--) temp.append(t);
                string b = st.top();
                st.pop();
                t = b+temp;
            }
        }
        return t;
    }
};