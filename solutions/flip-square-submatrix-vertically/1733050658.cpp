class Solution {
public:
    vector<vector<int>> reverseSubmatrix(vector<vector<int>>& grid, int x, int y, int k) {
        int m = grid.size();
        int n = grid[0].size();
        int ct=1;
        for(int i=x;i<=(x+x+k-1)/2;i++){
            for(int j=y;j<(y+k);j++){
                swap(grid[i][j] , grid[i+k-ct][j]);
            }
            ct+=2;   
        }

        return grid;
    }
};