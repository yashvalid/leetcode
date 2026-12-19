class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> v1(n);
        vector<int> v2(n);
        vector<int> ans(nums.size());
        int k = 0;

        for(int i = 0; i < v1.size(); i++){
            v1[i] = nums[k];
            k++;
        }
        for(int i = 0; i < v2.size(); i++ ){
            v2[i] = nums[k];
            k++;
        }
        for(int i = 0, j = 0; i < ans.size(); i+=2, j++){
            ans[i] = v1[j];
            ans[i+1] = v2[j];
        }
        return ans;
    }
};