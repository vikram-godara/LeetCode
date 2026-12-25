class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        
        vector<int>a1,a2;
        unordered_set<int>st1,st2;
        for(int x : nums1) st1.insert(x);
        for(int x : nums2) st2.insert(x);

        for(auto x : st1) if(!st2.count(x)) a1.push_back(x);
        for(int x : st2) if(!st1.count(x)) a2.push_back(x);

        return {a1,a2};
    }
};