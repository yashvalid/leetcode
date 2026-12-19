class Solution {
public:
    bool isSumEqual(string firstWord, string secondWord, string targetWord) {
        string first = "";
        string second = "";
        string target = "";

        for(char c : firstWord){
            int num = c - 'a';
            first += num + '0';
        }
        for(char c : secondWord){
            int num = c - 'a';
            second += num + '0';
        }
        for(int c : targetWord){
            int num = c - 'a';
            target += num + '0';
        }
        int f = stoi(first);
        int s = stoi(second);
        int t = stoi(target);
        return f + s == t;
    }
};