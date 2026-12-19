class Solution {
public:
    string removeTrailingZeros(string num) {
        int end = num.size() - 1;

        while(end >= 0){
            int n = num[end] - '0';
            if(n > 0)
                break;
            end--;
        }
        return num.substr(0, end + 1);
    }
};