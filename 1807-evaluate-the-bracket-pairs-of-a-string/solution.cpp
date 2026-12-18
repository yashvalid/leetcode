class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        unordered_map<string,string>know;

        for(auto k : knowledge)
            know[k[0]] = k[1];
        
        string ans;

        for(int i = 0; i < s.size(); i++){
            if(s[i] == '('){
                string key;
                i++;
                while(s[i] != ')'){
                    key.push_back(s[i]);
                    i++;
                }
                if(know.find(key) != know.end())
                    ans += know[key]; 
                else 
                    ans.push_back('?');
            } else 
                ans.push_back(s[i]);
        }
        return ans;
    }
};