class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        if(nums.size() == 1) return true;
        int i = 0, j = 1;
        bool isIncre = false;
        bool isDecre = false;
        
        while(j < nums.size()){
            if(i <= j && nums[i] <= nums[j]){
                isIncre = true;
                j++;
                i++;
            }
            else {
                isIncre = false;
                break;
            }
        }

        i = 0;
        j = 1;

        while(j < nums.size()){
            if(i <= j && nums[i] >= nums[j]){
                isDecre = true;
                i++;
                j++;
            } else {
                isDecre = false;
                break;
            }
        }

        return isIncre || isDecre;
    }
};