class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> pq(nums.begin(), nums.end());
        int top;
        while(!pq.empty() && k--){
            top = pq.top();
            pq.pop();
        }
        return top;
    }
};