class Solution {
public:
    bool isFascinating(int n) {
        string fascinating = to_string(n);
        fascinating += to_string(2 * n);
        fascinating += to_string(3 * n);

        vector<int> num(10,0);

        for(char c : fascinating)
            num[c - '0']++;

        for(int i = 1; i < 10; i++){
            if(num[i] != 1)
                return false;
        }
        return true;

    }
};