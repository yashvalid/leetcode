class Solution {
public:
    int hardestWorker(int n, vector<vector<int>>& logs) {
        int prev = 0;
        int hard = INT_MIN;
        int id = 0;

        for(auto log : logs){
            int curr = log[1] - prev;
            prev = log[1];
            if(curr > hard){
                hard = curr;
                id = log[0];
            } else if(curr == hard){
                id = min(id, log[0]);
            }
        }
        return id;
    }
};