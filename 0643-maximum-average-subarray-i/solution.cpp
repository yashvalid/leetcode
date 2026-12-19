class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double max_avg = numeric_limits<double>::lowest();;
        double w_sum = 0;
        int start = 0;

        for(int i = 0; i < nums.size(); i++){
            w_sum += nums[i];

            if((i - start + 1) == k){
                double avg = w_sum / k;
                max_avg = max(avg,max_avg);
                w_sum -= nums[start];
                start++;
            }
        }

        return max_avg;
    }

};