class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_set<string> distination;

        for(auto p : paths){
            distination.insert(p[1]);
        }

        for(auto p : paths){
            if(distination.find(p[0]) != distination.end())
                distination.erase(p[0]);
        }
        return *distination.begin();
    }
};