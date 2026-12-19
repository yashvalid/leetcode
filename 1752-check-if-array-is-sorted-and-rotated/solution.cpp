class Solution {
public:
    bool check(vector<int>& nums) {
        vector<int>temp(nums.begin(), nums.end());
        sort(temp.begin(), temp.end());
        int x = 0;
        int count = 0;
        while(x < nums.size()){
            for(int i = 0; i < nums.size(); i++){
                if(nums[i] == temp[(i + x) % temp.size()]){
                    count++;
                } else {
                    count = 0;
                    break;
                }
            }
            if(count == nums.size())
                return true;
            x++;
        }
        return false;
    }
};