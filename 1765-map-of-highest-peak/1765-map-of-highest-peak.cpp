class Solution {
public:
    vector<vector<int>> directions = {{0,1}, {0,-1}, {-1,0}, {1,0}};
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        int m = isWater.size(), n = isWater[0].size();
        vector<vector<int>> heights(m, vector<int>(n,-1));
        queue<pair<int, int>> q;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if(isWater[i][j] == 1){
                    // this is water cell
                    heights[i][j] = 0;  // BFS starting node
                    q.push({i,j});
                }
            }
        }
        // apple mukti-source BFS
        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                int i = q.front().first;
                int j = q.front().second;
                q.pop();
                for(auto &dir: directions){
                    int newI = i + dir[0];
                    int newJ = j + dir[1];
                    if(newI >= 0 && newI < m && newJ >= 0 && newJ < n && heights[newI][newJ] == -1){
                        heights[newI][newJ] = heights[i][j]+1;
                        q.push({newI, newJ});
                    }
                }
            }
        }
        return heights;
    }
};