class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        // int op = 0;

        // sort(nums.begin(), nums.end());


        // for(int i = 0; i < nums.size(); i++){
        //     if(nums[i] != 0){
        //         for(int j = i + 1; j < nums.size(); j++){
        //             nums[j] = nums[j] - nums[i];
        //         }
        //         nums[i] = 0;
        //         op++;
        //     }
        //     if(nums[nums.size() - 1] == 0)
        //         return op;
        // }
        // return 0;

        unordered_set<int>mp;

        for(int i : nums)
            if(i != 0)
                mp.insert(i);
            
        return mp.size();
    }
};