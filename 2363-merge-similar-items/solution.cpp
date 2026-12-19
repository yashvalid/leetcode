class Solution {
public:
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) {
        map<int,int>mp;
        vector<vector<int>>ret;
        for(auto i : items1)
            mp[i[0]] += i[1];
        
        for(auto i : items2)
            mp[i[0]] += i[1];
        
        for(auto item : mp)
            ret.push_back({item.first, item.second});
        
        return ret;
    }
};