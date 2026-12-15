class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int count = 0;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> pseudo = grid;
        for(int i=n-2; i>=0; i--){
            for(int j=1; j<m-1; j++){
                if(pseudo[i][j] == 1 && pseudo[i+1][j]>0 && pseudo[i+1][j+1]>0 && pseudo[i+1][j-1]>0){
                    pseudo[i][j] = min(pseudo[i+1][j+1], pseudo[i+1][j-1])+1;
                    count += pseudo[i][j]-1;
                }
            }
        }   
        pseudo = grid;
        for(int i=1; i<n; i++){
            for(int j=1; j<m-1; j++){
                if(pseudo[i][j] == 1 && pseudo[i-1][j]>0 && pseudo[i-1][j+1]>0 && pseudo[i-1][j-1]>0){
                    pseudo[i][j] = min(pseudo[i-1][j+1], pseudo[i-1][j-1])+1;
                    count += pseudo[i][j]-1;
                }
            }
        } 
        return count;    
    }
};