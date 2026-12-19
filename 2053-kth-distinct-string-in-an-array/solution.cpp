class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int distinct = 0;
        unordered_map<string, int>mp;

        for(auto i : arr)
            mp[i]++;
        
        for(auto s : arr){
            if(mp[s] == 1){
                distinct++;
                if(distinct == k)
                    return s;
            }
        }
        return "";
    }
};