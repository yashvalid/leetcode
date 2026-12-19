class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int,int>mp;

        for(int i : arr)
            mp[i]++;

        int maxi = -1;

        for(auto m : mp){
            if(m.first == m.second){
                maxi = max(maxi, m.second);
            }
        }
        return maxi;
    }
};