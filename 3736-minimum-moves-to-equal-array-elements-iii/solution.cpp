class Solution {
public:
    int minMoves(vector<int>& nums) {
        int maxi = ranges::max(nums);
        int moves = 0;

        for(int i : nums) moves += abs(i - maxi);

        return moves;
    }
};