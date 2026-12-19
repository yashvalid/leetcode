class Solution {
public:
    vector<vector<int>> largeGroupPositions(string s) {
        vector<vector<int>>ans;
        int i = 0;
        int j = 1;
        int counter = 1;

        while(j <= s.size()){
            if(s[i] == s[j]){
                counter++;
                j++;
            } else {
                if(counter >= 3)
                    ans.push_back({i,j - 1});
                i = j;
                j++;
                counter = 1;
            }
        }
        return ans;

    }
};

