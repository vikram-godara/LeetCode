class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        vector<pair<int,int>>v;
        int n =  nums.size();
        for(int i=0;i<n;i++){
            v.push_back({nums[i],i});
        }
        ranges::sort(v);

        for(int i=1;i<n;i++){
            if(v[i].first == v[i-1].first  && abs(v[i].second - v[i-1].second) <=k ) return true;
        }

        return false;
    }
};