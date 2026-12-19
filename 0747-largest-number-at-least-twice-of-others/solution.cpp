class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        priority_queue<pair<int,int>> pq;

        for(int i = 0; i < nums.size(); i++){
            pq.push({nums[i],i});
        }
        pair<int,int> largest = pq.top();
        pq.pop();

        if(largest.first >= pq.top().first * 2)
            return largest.second;
        return -1;
    }
};