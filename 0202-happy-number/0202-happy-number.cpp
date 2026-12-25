class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int>st;

        int sum = n;
        while(sum>1){
            int sum2 =0;
            while(sum>0){
                int d = sum%10;
                sum2 = sum2 + d*d;
                sum/=10;
            }
            if(st.count(sum2)) return false;
            else {
                sum = sum2;
                st.insert(sum);
            }
        }

        return sum==1;
    }
};