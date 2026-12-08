class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>prefix(n);
        prefix[0] = nums[0];

        for(int i=1;i<n;i++){
            prefix[i] = prefix[i-1]+nums[i];
        }

        int ans = INT_MAX;
        int idx = -1;
        int avg = -1;
        for(int i=0;i<n;i++){

            if(i == n-1){
                avg = abs(prefix[n-1]/n);
            }
            else  avg = abs( (prefix[i]/(i+1)) - ((prefix[n-1] - prefix[i])/(n-(i+1))));
            if(avg<=ans){
                idx = i;
                ans = avg;
            }
        }
        return idx;
    }
};