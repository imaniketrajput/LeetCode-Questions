class Solution {
public:
    int n;
    int col;
    vector<vector<int>> dir = {{0, -1}, {0, 1}, {1, 0}, {-1, 0}};
    vector<vector<int>> result;


    void dfs(vector<vector<int>>& land, int i, int j, int &r2, int &c2)
    {
        land[i][j] = 0;

        r2 = max(r2, i);
        c2 = max(c2, j);

        for(auto& d : dir)
        {
            int i_ = i + d[0];
            int j_ = j + d[1];

            if(i_ >=0 && i_ < n && j_ >=0 && j_ < col && land[i_][j_] == 1)
            {
                dfs(land, i_, j_, r2, c2);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n = land.size();
        col = land[0].size();

        for(int i=0; i<n; i++)
        {
            for(int j=0; j<col; j++)
            {
                if(land[i][j] == 1)
                {
                    int r1 = i;
                    int c1 = j;
                    int r2 = -1;
                    int c2 = -1;

                    dfs(land, i, j, r2, c2);
                    result.push_back({r1, c1, r2, c2});
                }
            }
        }

        return result;
    }
};