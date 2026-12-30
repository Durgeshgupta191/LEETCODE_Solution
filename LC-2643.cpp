//LC-2643.cpp
//find the row with maximum number of ones in a binary matrix and return its index along with the count of ones in that row.

class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {

        // Calculate number of rows and columns
        int n = mat.size();
        int m = mat[0].size();

        // Store maximum number of ones and its row index
        int maxOnes = 0;
        int rowIndex = 0;

        // Traverse each row of the matrix
        for(int i = 0; i < n; i++) {

            // Count number of ones in current row
            int count = 0;

            // Traverse all columns of current row
            for(int j = 0; j < m; j++) {

                // If current element is 1, increase count
                if(mat[i][j] == 1) {
                    count++;
                }
            }

            // Check if current row has more ones than previous maximum
            if(count > maxOnes) {

                // Update maximum number of ones
                maxOnes = count;

                // Store index of current row
                rowIndex = i;
            }
        }

        // Return row index and maximum number of ones
        return {rowIndex, maxOnes};
    }
};