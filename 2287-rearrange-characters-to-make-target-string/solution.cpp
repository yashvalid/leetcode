class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        unordered_map<char, int> targetMap;
        unordered_map<char, int> mp;
        int count = INT_MAX;

        for(char c : target)
            targetMap[c]++;
        
        for(char c : s){
            if(targetMap.find(c) != targetMap.end())
                mp[c]++;
        }
        
        for(char c : target){
            if(mp.find(c) == mp.end())
                return 0;
            if(mp[c] > 0){
                int occ = floor(mp[c] / targetMap[c]);
                count = min(occ, count);
            }
        }
        return count;
        

    }
};