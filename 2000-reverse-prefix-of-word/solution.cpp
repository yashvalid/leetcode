class Solution {
public:
    string reversePrefix(string word, char ch) {

        int rev = 0;
        for(int i = 0; i < word.size(); i++){
            if(word[i] == ch){
                rev = i;
                break;
            }
        }
        int i = 0, j = rev;
        while(i < j){
            char temp = word[i];
            word[i] = word[j];
            word[j] = temp;
            i++;
            j--;
        }
        return word;
    }
};