class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int maxWords = 0;

        for(auto s : sentences){
            int wordCount = 0;
            stringstream ss(s);
            string word = "";
            while(ss >> word)
                wordCount++;
            maxWords = max(maxWords, wordCount);
        }
        return maxWords;
    }
};