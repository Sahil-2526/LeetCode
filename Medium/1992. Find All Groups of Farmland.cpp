
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;
        unordered_map<int, pair<int, int>> mp;
        int p = 2;
        int n = land.size();
        int m = land[0].size();
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(land[i][j] == 1){
                    if((i == 0 || land[i-1][j] == 0) && (j == 0 || land[i][j-1] == 0)){
                        land[i][j] = p;
                        mp[p] = {i, j};
                        p++;
                    }
                    else if(j>0 && land[i][j-1] > 1) land[i][j] = land[i][j-1];
                    else if(i>0 && land[i-1][j] > 1) land[i][j] = land[i-1][j];
                    if((i+1 >= n || land[i+1][j] == 0) && (j+1 >= m || land[i][j+1] == 0)){
                        auto q = mp[land[i][j]];
                        res.push_back({q.first, q.second, i, j});
                    }
                }
            }
        }
        return res;
    }
};
