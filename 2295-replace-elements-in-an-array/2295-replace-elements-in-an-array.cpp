class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n = nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }
        int m = operations.size();
        for(auto &q : operations){
            int a = q[0];
            int b = q[1];

            int index = mp[a];
            nums[index] = b;
            
            mp.erase(a);
            mp[b] = index;

        }
       
        return nums;

    }
};