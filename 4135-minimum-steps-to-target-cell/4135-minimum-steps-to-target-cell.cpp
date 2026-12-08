class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n = grid.size(), m = grid[0].size(), res = 1;

        vector<vector<int>> vis(n, vector<int> (m));

        queue<pair<int, int>> q;
        q.push({target[0], target[1]});

        vis[target[0]][target[1]] = 1;

        vector<vector<int>> dir = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

        while(!q.empty()) {
            int sz = q.size();

            while(sz--) {
                int x = q.front().first, y = q.front().second;

                q.pop();

                for(int i = 0; i < 4; i++) {
                    int X = x + dir[i][0], Y = y + dir[i][1];

                    if(!(grid[x][y] & (1 << i))) continue;

                    if(X < 0 || X == n || Y < 0 || Y == m) return res;

                    if(vis[X][Y]) continue;

                    q.push({X, Y});

                    vis[X][Y] = 1;
                }
            }

            res++;
        }

        return -1;
    }
};