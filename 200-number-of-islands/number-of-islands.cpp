class Solution {
private:
    void bfs(int r, int c, vector<vector<int>>&vis, vector<vector<char>>&grid){
        int n = grid.size();
        int m = grid[0].size();

        vis[r][c] = 1;
        queue<pair<int, int>> q;
        q.push({r, c});

        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            // traversing in neighbors

            for(int deltr = -1; deltr <= 1; deltr++) {
                for(int deltc = -1; deltc <= 1; deltc++) {

                    // Only 4 directions
                    if(abs(deltr) + abs(deltc) != 1)
                        continue;

                    int neighrow = r + deltr;
                    int neighcol = c + deltc;

                    if(neighrow >= 0 && neighrow < n &&
                       neighcol >= 0 && neighcol < m &&
                       grid[neighrow][neighcol] == '1' &&
                       !vis[neighrow][neighcol]) {

                        vis[neighrow][neighcol] = 1;
                        q.push({neighrow, neighcol});
                    }
                }
            }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));
        int cnt = 0;
        for(int r =0;r<n;r++){
            for(int c=0;c<m;c++){
                if(!vis[r][c] && grid[r][c] == '1'){
                    cnt++;
                    bfs(r, c, vis, grid);
                }
            }
        }
        return cnt;
    }
};