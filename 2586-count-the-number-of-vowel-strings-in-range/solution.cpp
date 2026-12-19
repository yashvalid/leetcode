class Solution {
public:
    int vowelStrings(vector<string>& words, int left, int right) {
        int count = 0;
        unordered_set<char>s({'a','e','i','o','u'});
        for(left; left <= right; left++){
            string w = words[left];
            if(s.find(w[0]) != s.end() && s.find(w[w.size() - 1]) != s.end())
                count++;
        }
        return count;
    }
};