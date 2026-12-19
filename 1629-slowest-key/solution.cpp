class Solution {
public:
    char slowestKey(vector<int>& releaseTimes, string keysPressed) {
        pair<int,int> slowest = {releaseTimes[0], keysPressed[0]};

        for(int i = 1; i < releaseTimes.size(); i++){
            int curr = releaseTimes[i] - releaseTimes[i - 1];
            if(curr > slowest.first){
                slowest = {curr, keysPressed[i]};
            } else if(curr == slowest.first){
                if(slowest.second > keysPressed[i]){
                    slowest = {curr, slowest.second};
                } else 
                    slowest = {curr, keysPressed[i]};
            }
        }
        return slowest.second;
    }
};