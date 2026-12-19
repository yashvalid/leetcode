class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int prev = 0;
        int maxAl = 0;

        for(int i = 0; i < gain.size(); i++){
            int curr = prev + gain[i];
            prev = curr;
            maxAl = max(maxAl, curr);
        }
        return maxAl;
    }
};