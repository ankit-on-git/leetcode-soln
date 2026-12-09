class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        
        unordered_set<int> Rows;
        unordered_set<int> Cols;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (matrix[i][j] == 0) {
                    Rows.insert(i);
                    Cols.insert(j);
                }
            }
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j <n; j++) {
                if (Rows.count(i) || Cols.count(j)) {
                    matrix[i][j] = 0;
                }
            }
        }
    }
};
