class Solution {
public:
    bool checkDistances(string s, vector<int>& distance) {
        unordered_map<char, vector<int>>mp;
        bool check = false;
        for(int i = 0; i < s.size(); i++)
            mp[s[i]].push_back(i);
       
        for(int i = 0; i < distance.size(); i++){
            if(mp.find(char(i + 'a')) != mp.end()){
                int dis = mp[i + 'a'][1] - mp[i + 'a'][0] - 1;
                if(dis == distance[i])
                    check = true;
                else return false;
            }
        }
        return check;
    }
};