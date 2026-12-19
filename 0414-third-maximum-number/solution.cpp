class Solution {
public:
    int thirdMax(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        priority_queue<int>q;

        for(auto i : s)
            q.push(i);

        if(q.size() < 3)
            return q.top();
        q.pop();
        q.pop();
        return q.top();
    }
};