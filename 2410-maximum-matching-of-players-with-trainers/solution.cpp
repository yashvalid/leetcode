class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
        int p = 0;
        int t = 0;
        sort(players.begin(), players.end());
        sort(trainers.begin(), trainers.end());

        while(p < players.size() && t < trainers.size()){
            if(trainers[t] >= players[p])
                p++;
            t++;
        }
        return p;
    }
};