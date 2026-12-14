class Solution {
public:
    int countInvertedPyramids(vector<vector<int>> grid) {
        int result = 0;

        for(int i=1; i<grid.size(); i++) {
            for(int j=1; j<grid[0].size()-1; j++) {
                if(grid[i][j] && grid[i-1][j]) {
                    // yeh toh us index par height nikli hai
                    grid[i][j] = min(grid[i-1][j-1], grid[i-1][j+1]) + 1;
                    // result m -1 isliye kara kyuki hume height add nhi karni 
                    result += grid[i][j] - 1;
                }
            }
        }

        return result;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int result = countInvertedPyramids(grid);
        reverse(grid.begin(), grid.end());

        result += countInvertedPyramids(grid);

        return result;
    }
};

