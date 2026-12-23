class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();

        int i=0,j=0;
        int cnt=0;
        int ans = 0;
        for(int i=0;i<n;i++){
            if(nums[i] ==0) cnt++;

            while(cnt>k){
                if(nums[j] == 0) cnt--;
                j++;
            }

            ans = max(ans,i-j+1);
        }
        return ans;
    }
};