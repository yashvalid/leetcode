class Solution {
public:
    bool findSubarrays(vector<int>& nums) {
        unordered_set<int>s;

        for(int i = 0; i + 1 < nums.size(); i++){
            int sum = nums[i] + nums[i + 1];
            if(s.find(sum) != s.end())
                return true;
            s.insert(sum);
        }
        return false;
    }
};