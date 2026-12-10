class Solution {
public:
    int projectionArea(vector<vector<int>>& grid) {
        int n = grid.size() ;

        int xy = 0, xz = 0, yz = 0 ;

        for (int i = 0; i < n; i++) {
            int row = 0, col = 0 ;

            for (int j = 0; j < n; j++) {
                if (grid[i][j] > 0) xy++ ;

                row = max(row, grid[i][j]) ;
                col = max(col, grid[j][i]) ;
            }

            xz += row ; yz += col ;
        }

        return (xy + xz + yz) ;
    }
};