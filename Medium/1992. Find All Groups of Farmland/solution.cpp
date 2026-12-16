class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> result;

        for (int i = 0; i < land.size(); i++){
            for (int j = 0; j < land[0].size(); j++){
                if (land[i][j] == 0)    continue;

                int r1, c1, r2, c2;
                r1 = i;
                c1 = j;

                int nr = i;
                int nc = j;
                while (nc < land[0].size() && land[i][nc] == 1){
                    nc++;
                }
                nc--;

                while (nr < land.size() && land[nr][j] == 1){
                    int nj = j;
                    while (nj <= nc && land[nr][nj] == 1){
                        nj++;
                    }
                    nj--;
                    nc = min(nc, nj);
                    nr++;
                }
                nr--;

                r2 = nr;
                c2 = nc;
                result.push_back({r1, c1, r2, c2});

                for (int k = r1; k <= r2; k++){
                    for (int l = c1; l <= c2; l++){
                        land[k][l] = 0;
                    }
                }
            }
        }

        return result;
    }
};