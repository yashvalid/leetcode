class Solution {
public:
    int minMoves(vector<int>& nums) {
        int mini = ranges::min(nums);
        int moves = 0;

        for(int i : nums) moves += i - mini;
        return moves;
    }
};