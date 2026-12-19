class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        if(nums.size() == 1 && nums[0] % 2 == 0) return nums[0];
        sort(nums.begin(), nums.end());
        int mostf = -1;
        int freq = INT_MIN;
        for(int i = 0; i < nums.size();){ 
            if(nums[i] % 2 == 0){
                int j = i + 1;
                while(j < nums.size()){
                    if(nums[i] != nums[j])
                        break;
                    j++;
                }
                if(j - i > freq){
                    freq = j - i;
                    mostf = nums[i];
                }
                i = j;
            }
            else i++;
            
        }
        return mostf;
        // unordered_map<int,int>mp;

        // for(int i : nums){
        //     if(i % 2 == 0)
        //         mp[i]++;
        // }
        
        // int mostf = -1;
        // int freq = INT_MIN;
        // for(auto m : mp){
        //     if(m.second >= freq){
        //         if(freq == m.second){
        //             mostf = min(mostf, m.first);
        //             continue;
        //         }
        //         freq = m.second;
        //         mostf = m.first;
        //     } 
        // }
        // return mostf;
    }
};