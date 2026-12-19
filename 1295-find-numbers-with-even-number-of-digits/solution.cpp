class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int ans = 0;
        for(int i : nums){
            int num = i;
            int counter = 0;
            while(num != 0){
                counter++;
                num /= 10;
            }
            if(counter % 2 == 0)
                ans++;
        }
        return ans;
    }
};