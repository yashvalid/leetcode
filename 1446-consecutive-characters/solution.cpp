class Solution {
public:
    int maxPower(string s) {
        int power = 1;
        int consec = 0;
        for(int i = 1; i < s.length(); i++){
            if(s[i] == s[i-1]){
                power++;
            } else {
                consec = max(power, consec);
                power = 1;
            }
        }
        return consec < power ? power : consec;
    }
};