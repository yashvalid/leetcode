class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        int count = 0;
        unordered_set<string>s(words.begin(), words.end());

        for(auto w : words){
            string rev = w;
            reverse(rev.begin(), rev.end());
            if(rev == w) continue;
            if(s.find(rev) != s.end()){
                count++;
                s.erase(w);
            }
        }
        // for(int i = 0; i < words.size(); i++){
        //     for(int j = i + 1; j < words.size(); j++){
        //         string rev = words[j];
        //         reverse(rev.begin(), rev.end());
        //         if(words[i] == rev)count++;
        //     }
        // }
        return count;
    }
};