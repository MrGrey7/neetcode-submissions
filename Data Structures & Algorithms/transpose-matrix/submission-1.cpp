class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        vector<vector<int>> result(matrix[0].size(), vector<int>(matrix.size(), 0));
        for (int row = 0; row < matrix.size(); row++)  {
            for (int col = 0; col < matrix[0].size(); col++) {
                result[col][row] = matrix[row][col];
            }
        }
        return result;
    }
};