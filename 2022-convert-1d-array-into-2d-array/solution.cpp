class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        if(original.size() > m*n) return {};
        if(original.size() < m*n) return {};
        vector<vector<int>> matrix;
        vector<int>ans;
        int j = 0;
        for(int i = 1; i <= m; i++){
            while(j <= i * n - 1){
                ans.push_back(original[j]);
                j++;
            }
            matrix.push_back(ans);
            ans.clear();
        }
        return matrix;
    }
};