class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int>dp(n);
        int p2=0,p3=0,p5=0;
        int i = 1;
        dp[0] =1;
        while(i<n){
            dp[i] = min({dp[p2]*2,dp[p3]*3,dp[p5]*5});
            if(dp[i] == dp[p2]*2) p2++;
            if(dp[i] == dp[p3]*3) p3++;
            if(dp[i] == dp[p5]*5) p5++;
            i++;
        }
        return dp[n-1];
    }
};