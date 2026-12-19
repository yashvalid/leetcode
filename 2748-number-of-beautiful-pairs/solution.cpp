class Solution {
public:
    int countBeautifulPairs(vector<int>& nums) {
        int count = 0;

        for(int i = 0; i < nums.size(); i++){
            string s = to_string(nums[i]);
            int n1 = s[0] - '0';
            for(int j = i + 1; j < nums.size(); j++){
                int n2 = nums[j] % 10;
                if(gcd(n1, n2) == 1) count++;
            }
        }
        return count;
    }
};