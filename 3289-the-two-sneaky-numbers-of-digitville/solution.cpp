class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
    int n = nums.size();
    vector<int> ans;
    vector<bool> seen(n, false);  

    for (int i = 0; i < n; i++) {
        int idx = nums[i];
        if (seen[idx]) {
            ans.push_back(idx);   
        } else {
            seen[idx] = true;    
        }
    }
    return ans;
}
};