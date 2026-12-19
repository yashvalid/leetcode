class Solution {
public:
    int maxRepeating(string sequence, string word) {
        int wLen = word.size();
        int maxCount = 0;

        for(int i = 0; i < sequence.size(); i++){
            int count = 0;
            int j = i;

            while(j + wLen <= sequence.size() && sequence.substr(j, wLen) == word){
                count++;
                j += wLen;
            }

            maxCount = max(maxCount, count);
        }
        return maxCount;
    }
};