class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n = score.size();
        priority_queue<pair<int,int>> pq;
        vector<string> ans(n);

        for(int i = 0; i < n; i++)
            pq.push({score[i], i});
        
        int place = 1;

        while(!pq.empty()){
            int ogIdx = pq.top().second;
            pq.pop();

            if(place == 1)
                ans[ogIdx] = "Gold Medal";
            else if(place == 2)
                ans[ogIdx] = "Silver Medal";
            else if(place == 3)
                ans[ogIdx] = "Bronze Medal";
            else if(place == 4)
                ans[ogIdx] = to_string(place);
            else
                ans[ogIdx] = to_string(place);
            place++;
        }
        return ans;
    }
};