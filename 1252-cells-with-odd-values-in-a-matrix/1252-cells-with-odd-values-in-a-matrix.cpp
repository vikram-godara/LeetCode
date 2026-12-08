class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {
        // int n = indices.size();
        // int m = indices[0].size();
        vector<int>row(m,0),col(n,0);
        for(auto &q : indices){
            row[q[0]]++;
            col[q[1]]++;
        }
        int rowOdd = 0;
        for(int i=0;i<m;i++) if(row[i]%2) rowOdd++;
        int colOdd =0;
        for(int i=0;i<n;i++) {
            if(col[i]%2) colOdd++;
        }
        int rowEven = m-rowOdd;
        int colEven = n-colOdd;

        return rowEven*colOdd + colEven*rowOdd;
    }
};