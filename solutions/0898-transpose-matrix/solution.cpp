class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int n = matrix.size() , m = matrix[0].size() ;
        vector<vector<int>> x(m) ;
        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                x[i].push_back(matrix[j][i]) ;
            }
        }
        return x ;
    }
};
