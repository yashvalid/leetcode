class Solution {
public:
    int getLucky(string s, int k) {
        
        string trans = "";
        for(char c : s){
            int num = c - 'a' + 1;
            trans += to_string(num);
        }
        int sum = 0;
        while(k > 0){
            sum = 0;
            for(char c : trans){
                sum += c - '0';
            }
            trans = to_string(sum);
            k--;
        }
        return sum;
    }
};