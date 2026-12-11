class Solution {
public:
    vector<vector<int>> modifiedMatrix(vector<vector<int>>& matrix) {
        // har column ka max element find krke store karo
        // then replace -1 with max value
        int m = matrix.size(), n = matrix[0].size();
        vector<int> maxCol(n, INT_MIN);
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                maxCol[j] = max(maxCol[j], matrix[i][j]);
            }
        }
        // ab replace karenge
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (matrix[i][j] == -1) {
                    matrix[i][j] = maxCol[j];
                }
            }
        }
        return matrix;  //in-place
    }
};