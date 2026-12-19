class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        int count = 0;
        unordered_set<char> allowedSet(allowed.begin(), allowed.end());

        for(auto w : words){
            bool isAllowed = true;
            for(auto c : w){
                if(allowedSet.find(c) == allowedSet.end()){
                    isAllowed = false;
                    break;
                }
            }
            if(isAllowed)
                count++;
        }
        return count;
    }
};