class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        char p = '+';
        char m = '-';
        int x = 0;

        for(string op : operations){
            for(char c : op){
                if(!isalpha(c)){
                    if(c == p) x++;
                    else x--;
                    break;
                }
            }
        }
        return x;
    }
};