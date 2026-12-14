class Solution {
public:
    int countPy(vector<vector<int>>& grid, vector<vector<int>>& dp1, int& m, int& n, int i, int j){
        if(i == m-1 || j == 0 || j == n-1 || grid[i][j] == 0){
            return 0;
        }

        if(dp1[i][j] != -1){
            return dp1[i][j];
        }

        if(grid[i+1][j-1] == 0 || grid[i+1][j] == 0 || grid[i+1][j+1] == 0){
            return 0;
        }

        return dp1[i][j] = 1 + min({
            countPy(grid, dp1, m, n, i+1, j-1),
            countPy(grid, dp1, m, n, i+1, j),
            countPy(grid, dp1, m, n, i+1, j+1)
        });
    }

    int countInvPy(vector<vector<int>>& grid, vector<vector<int>>& dp2, int& m, int& n, int i, int j){
        if(i == 0 || j == 0 || j == n-1 || grid[i][j] == 0){
            return 0;
        }

        if(dp2[i][j] != -1){
            return dp2[i][j];
        }    

        if(grid[i-1][j-1] == 0 || grid[i-1][j] == 0 || grid[i-1][j+1] == 0){
            return 0;
        }

        return dp2[i][j] = 1 + min({
            countInvPy(grid, dp2, m, n, i-1, j-1),
            countInvPy(grid, dp2, m, n, i-1, j),
            countInvPy(grid, dp2, m, n, i-1, j+1)
        });  
    }

    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp1(m, vector<int>(n, -1));
        vector<vector<int>> dp2(m, vector<int>(n, -1));

        long long total =  0;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1){
                    total += countPy(grid, dp1, m, n, i, j);
                    total += countInvPy(grid, dp2, m, n, i, j);
                }
            }
        }

        return total;
    }
};