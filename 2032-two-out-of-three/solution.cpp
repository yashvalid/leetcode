class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        unordered_map<int, int> mp;
        unordered_set<int> s;

        s = unordered_set<int>(nums1.begin(), nums1.end());
        for (int i : s) mp[i]++;

        s = unordered_set<int>(nums2.begin(), nums2.end());
        for (int i : s) mp[i]++;

    
        s = unordered_set<int>(nums3.begin(), nums3.end());
        for (int i : s) mp[i]++;

        vector<int> ans;
        for (auto& m : mp) {
            if (m.second > 1) ans.push_back(m.first);
        }

        return ans;
    }
};