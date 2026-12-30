class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;

        int n = arr.size();
        for(int i=0;i<n;i++){
            if(!mp.count(arr[i])) mp[arr[i]] = i;
            else {
                mp[arr[i]] = -1;
            }
        }

        vector<pair<string,int>>v;
        for(auto &[s,m]:mp) {
            if(m!=-1) v.push_back({s,m});
        }

        sort(v.begin(), v.end(), [](auto &a, auto &b) {
            return a.second < b.second;
        });

        if(v.size()<k) return "";

        return v[k-1].first;
    }
};