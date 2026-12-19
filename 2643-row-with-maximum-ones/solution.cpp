class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        pair<int,int>maxi = {0, INT_MIN};
        

        for(int i = 0; i < mat.size(); i++){
            int count = 0;
            for(int j : mat[i]){
                if(j == 1)
                    count++;
            }
            if(count > maxi.second){
                maxi.first = i;
                maxi.second = count;
            }
        }
        return {maxi.first, maxi.second};
    }
};