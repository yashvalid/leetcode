class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int count = 0;
        vector<int> dupe;
        for(int i : heights)
            dupe.push_back(i);
        sort(dupe.begin(), dupe.end());
        for(int i = 0; i < heights.size(); i++){
            if(heights[i] != dupe[i])
                count++;
        }
        return count;
    }
};