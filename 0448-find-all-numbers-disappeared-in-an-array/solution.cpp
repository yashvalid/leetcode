class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        // map<int,int> mp;
        // vector<int> ans;

        // for(int i : nums)
        //     mp[i]++;

        // for(int i = 0; i < nums.size(); i++){
        //     if(!mp.count(i+1))
        //     ans.push_back(i+1);
        // }
        // return ans;
        vector<int> ans;
        
        for(int i = 0; i < nums.size(); i++){
            int idx = abs(nums[i]) - 1;
            if(nums[idx] > 0)
            nums[idx] = -nums[idx];
        }

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] > 0)
                ans.push_back(i+1);
        }
       return ans;
    }
};