class Solution {
public:
    bool isCircularSentence(string sentence) {
        char end;
        bool start = false;
        int countW = 0;
        for(int i = 0; i < sentence.size(); i++){
            if(sentence[i] == ' '){
                end = sentence[i - 1];
                start = true;
                countW++;
            } else if(start && end != sentence[i]){
                return false;
            } else start = false;
                
        }
        if(countW == 0 && sentence[0] == sentence[sentence.size() - 1]) return true;
        if(countW == 0) return false;
        if(sentence[0] == sentence[sentence.size() - 1]) return true;
        return false;
    }
};