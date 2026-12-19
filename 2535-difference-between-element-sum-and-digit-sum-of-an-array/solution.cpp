class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sum = 0;
        int digitSum = 0;

        for(int i : nums)
            sum += i;

        for(int i : nums){
            int n = i;

            while(n != 0){
                int rem = n % 10;
                digitSum += rem;
                n /= 10;
            }
        }
        return abs(sum - digitSum);
    }
};