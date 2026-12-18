class Solution {
public:
    int maxDepth(string s) {
        int maxi = 0;
        int counter = 0;

        for(char c : s){
            if(c == '('){
                counter++;
                maxi = max(counter, maxi);
            } else if(c == ')')
                counter--;
        }
        return maxi;
    }
};