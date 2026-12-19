class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        int count = 0;
        for(auto pat : patterns){
            bool exists = false;
            if(word.find(pat) != string::npos)
                exists = true;
            if(exists)
                count++;
        }
        return count;
    }
};