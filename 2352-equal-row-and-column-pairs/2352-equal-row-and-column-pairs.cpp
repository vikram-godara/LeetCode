class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        unordered_map<string,int>mp;
        
        for(int i=0;i<n;i++){
            string s ="";
            for(int j=0;j<m;j++){
                s = s + to_string(grid[i][j]) + "#";
            }
            mp[s]++;
        }

        int cnt = 0;
        for(int i=0;i<m;i++){
            string s = "";
            for(int j=0;j<n;j++){
                s = s + to_string(grid[j][i]) + "#";
            }

            if(mp.count(s)) cnt+=mp[s];
        }

        return cnt;
    }
};