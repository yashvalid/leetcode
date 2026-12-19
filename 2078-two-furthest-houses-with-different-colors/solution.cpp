class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int l = 0;
        int r = colors.size() - 1;
        int maxDis = 0;

        while(l < r){
            if(colors[l] == colors[r]){
                r--;
            } else {
                maxDis = max(maxDis, r - l);
                r--;
                l++;
            }
        }
        l = 0, r = colors.size() - 1;

        while(l < r){
            if(colors[l] == colors[r])
                l++;
            else {
                maxDis = max(maxDis, r - l);
                r--;
                l++;
            }
        }
        return maxDis;
    }
};