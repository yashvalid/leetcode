class Solution {
public:
    bool areNumbersAscending(string s) {
        string word = "";
        int prev = -1;
        stringstream ss(s);

        while(ss >> word){
            bool isNum = true;
            for(char c : word){
                if(!isdigit(c)){
                    isNum = false;
                    break;
                }
            }
            if(isNum){
                int val = stoi(word);
                if(val <= prev) return false;
                prev = val;
            }
        }
        return true;
    }
};