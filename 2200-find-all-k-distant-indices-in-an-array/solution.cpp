class Solution {
public:
    vector<int> findKDistantIndices(vector<int>& nums, int key, int k) {
        vector<int>idx;
        vector<int>ans;

        for(int i = 0; i < nums.size(); i++){
            if(key == nums[i])
                idx.push_back(i);
        }

        for(int i = 0; i < nums.size(); i++){
            for(int j : idx){
                if(abs(i - j) <= k){
                    ans.push_back(i);
                    break;
                }    
            }
        }
        return ans;
    }
};