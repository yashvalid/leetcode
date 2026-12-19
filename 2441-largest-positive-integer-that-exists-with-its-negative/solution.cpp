class Solution {
public:
    int findMaxK(vector<int>& nums) {
        int valid = -1;

        unordered_set<int>s;

        for(int i : nums){
            if(i < 0 && s.find(abs(i)) != s.end()){
                valid = max(valid, abs(i));
            } else if(i > 0 && s.find(-i) != s.end())
                valid = max(valid, i);
            else 
                s.insert(i);
        }
        return valid;
    }
};