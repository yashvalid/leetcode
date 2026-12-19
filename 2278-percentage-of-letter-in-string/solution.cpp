class Solution {
public:
    int percentageLetter(string s, char letter) {
        int count = 0;

        for(char c : s){
            if(c == letter)
                count++;
        };
        double ratio = (double)count / s.size();
        return (int)(ratio * 100);
    }
};