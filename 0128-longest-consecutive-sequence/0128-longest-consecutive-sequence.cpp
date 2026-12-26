class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        int n = nums.size();
        unordered_set<int>mp;

        for(int i=0;i<n;i++){
            mp.insert(nums[i]);
        }
        int ans = 0;
        for(int x : mp){
            if(!mp.count(x-1)){
                int cnt = 1;
                int num = x+1;
                while(mp.count(num)){
                    cnt++;
                    num++;
                }
                ans = max(ans,cnt);
            }
        }
        return ans;
    }
};