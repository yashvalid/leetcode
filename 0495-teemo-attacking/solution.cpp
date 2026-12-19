class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        if (timeSeries.empty()) return 0;

        int pd = 0;
        for (int i = 1; i < timeSeries.size(); i++) {
            // If next attack happens before previous poison ends
            if (timeSeries[i] < timeSeries[i-1] + duration) {
                pd += timeSeries[i] - timeSeries[i-1];
            } else {
                pd += duration;
            } 
        }
   
        pd += duration;
        return pd;
    }
};