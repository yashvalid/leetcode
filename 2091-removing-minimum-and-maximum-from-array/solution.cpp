class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int mini = INT_MAX, maxi = INT_MIN;
        int minIdx, maxIdx;

        for(int i = 0; i < nums.size(); i++){
            if(mini > nums[i]){
                mini = nums[i];
                minIdx = i;
            }
            if(maxi < nums[i]){
                maxi = nums[i];
                maxIdx = i;
            }
        }

        int left = max(minIdx, maxIdx) + 1;
        int right = nums.size() - min(minIdx, maxIdx);
        int both = min(minIdx, maxIdx) + 1 + nums.size() - max(minIdx, maxIdx);
        return min({left, right, both});
        // int minLeft = 0;
        // int minRight = 0;
        // for(int i = 0; i < nums.size(); i++){
        //     if(i <= minIdx || i <= maxIdx){
        //         minLeft++;
        //     } else break;
        // }

        // for(int i = nums.size() - 1; i >= 0; i--){
        //     if(i >= minIdx || i >= maxIdx)
        //         minRight++;
        //     else break;
        // }
        // int front = 0, back = 0;
        // for(int i = 0; i < nums.size(); i++){
        //     if(i == minIdx || i == maxIdx){
        //         front++;
        //         break;
        //     }
        //     front++;
        // }
        // for(int i = nums.size() - 1; i >= 0; i--){
        //     if(i == minIdx || i == maxIdx){
        //         back++;
        //         break;
        //     }
        //     back++;
        // }
        // return min(minRight, min(minLeft, back + front));
    }
};