class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<pair<int,string>>pep;

        for(int i = 0; i < heights.size(); i++)
            pep.push_back({heights[i], names[i]});
        
        sort(pep.begin(), pep.end(), [](auto &a, auto &b){
            return a.first > b.first;
        });

        for(int i = 0; i < names.size(); i++)
            names[i] = pep[i].second;
        
        return names;
    }
};