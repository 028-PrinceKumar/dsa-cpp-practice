
class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();

        // Starting or ending cell is blocked
        if (grid[0][0] == 1 || grid[n-1][n-1] == 1) {
            return -1;
        }

        // 8 directions
        int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

        queue<pair<int, int>> q;

        q.push({0, 0});
        grid[0][0] = 1;  // Mark visited

        int steps = 1;

        while (!q.empty()) {
            int size = q.size();

            // Process one BFS level
            while (size--) {
                auto [x, y] = q.front();
                q.pop();

                // Destination reached
                if (x == n-1 && y == n-1) {
                    return steps;
                }

                // Explore all 8 neighbours
                for (int i = 0; i < 8; i++) {
                    int nx = x + dx[i];
                    int ny = y + dy[i];

                    if (nx >= 0 && nx < n &&
                        ny >= 0 && ny < n &&
                        grid[nx][ny] == 0) {

                        q.push({nx, ny});
                        grid[nx][ny] = 1;  // Mark visited
                    }
                }
            }

            steps++;
        }

        return -1;
    }
};
