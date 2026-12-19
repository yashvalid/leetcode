class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int largest = 0;
        int secLargest = 0;

        for(int i : nums){
            if(i > largest){
                secLargest = largest;
                largest = i;
            } else 
                secLargest = max(i, secLargest);

        }
        return (largest - 1) * (secLargest - 1);
    }
};