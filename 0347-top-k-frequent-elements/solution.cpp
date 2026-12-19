class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int i : nums)
            mp[i]++;
        
        vector<vector<int>> buckets(nums.size() + 1);
        for(auto m : mp)
            buckets[m.second].push_back(m.first);
        
        vector<int>ans;

        for(int i = buckets.size() - 1; i >= 0 && ans.size() < k; i--){
            for(int num : buckets[i]){
                ans.push_back(num);
                if(ans.size() == k) break;
            }
        }
        return ans;
        // unordered_map<int,int>mp;
        // priority_queue<pair<int,int>>pq;
        // vector<int>ans;
        // for(int i : nums)
        //     mp[i]++;
        
        // for(auto m : mp)
        //     pq.push({m.second, m.first});
        
        // while(!pq.empty() && k--){
        //     ans.push_back(pq.top().second);
        //     pq.pop();
        // }
        // return ans;
    }
};