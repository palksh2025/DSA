class Solution {
public:
    vector<int> findCorners(vector<vector<int>>& land, int& m, int& n, int i, int j){
        vector<int> res;

        res.push_back(i);
        res.push_back(j);

        int k = i;
        while(k < m && land[k][j] == 1){
            k++;
        }
        k--;
        res.push_back(k);

        int l = j;
        while(l < n && land[k][l] == 1){
            l++;
        }
        l--;
        res.push_back(l);

        for(int q = i; q <= k; q++){
            for(int w = j; w <= l; w++){
                land[q][w] = 0;
            }
        }
        
        return res;
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> out;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(land[i][j] == 1){
                    out.push_back(findCorners(land, m, n, i , j));
                }
            }
        }

        return out;
    }
};