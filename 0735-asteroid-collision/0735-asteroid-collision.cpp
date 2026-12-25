class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;

        for(int x : asteroids){
            while(!st.empty() && st.top()>0 && x<0){
                if(st.top() == abs(x)){
                    st.pop();
                    x = 0;
                    break;
                }
                else if(st.top() < abs(x)){
                    st.pop();
                }
                else{
                    x = 0;
                    break;
                }
            }

            if(x != 0) st.push(x);
        }

        vector<int>arr;
        while(!st.empty()){
            arr.push_back(st.top());
            st.pop();
        }

        reverse(arr.begin(),arr.end());
        return arr;
    }
};