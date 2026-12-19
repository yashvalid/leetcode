class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int>ans;

        for(int i : nums){
            string n = to_string(i);
            for(char c : n)
                ans.push_back(c - '0');
        }
        return ans;
    }
};