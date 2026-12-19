class Solution {
public:
    string oddString(vector<string>& words) {
        map<vector<int>, vector<string>>s;
        string ans ="";
        for(string w : words){
            vector<int> temp;
            for(int i = 1; i < w.size(); i++)
                temp.push_back((w[i] - 'a') - (w[i - 1] - 'a'));
            s[temp].push_back(w);
        }
        for(auto mp : s){
            if(mp.second.size() == 1)
                return mp.second[0];
        }
        return words[0];
    }
};