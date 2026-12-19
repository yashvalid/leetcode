class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s(nums.begin(), nums.end());
        int longest = 0;

        for(auto i : s){
            if(!s.count(i - 1)){
                int curr = i;
                int streak = 1;

                while(s.count(curr + 1)){
                    curr++;
                    streak++;
                }
                longest = max(longest, streak);
            }
        }
        // if(nums.empty()) return 0;
        // sort(nums.begin(), nums.end());
        // int longest = 1;
        // int currLong = 1;
        // for(int i = 1; i < nums.size(); i++){
        //     if(nums[i] == nums[i - 1])
        //         continue;
        //     if(nums[i] - 1 == nums[i - 1])
        //         currLong++;
        //     else {
        //         longest = max(longest, currLong);
        //         currLong = 1;
        //     }
        // }
        return longest;
    }
};