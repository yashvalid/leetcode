class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
        int i = 0;
        int j = nums.size() - 1;
        long long sum = 0;

        while(i <= j){
            string n1 = to_string(nums[i]);
            string n2 = to_string(nums[j]);
            if(i == j)
                sum += stoi(n1);
            else sum += stoi(n1 + n2);
            i++;
            j--;
        }
        return sum;
    }
};