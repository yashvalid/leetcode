class Solution {
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) {
        int rule;
        int match = 0;

        if(ruleKey == "type")
            rule = 0;
        else if(ruleKey == "color")
            rule = 1;
        else 
            rule = 2;
        
        for(auto item : items){
            if(item[rule] == ruleValue)
                match++;
        }
        return match;
    }
};