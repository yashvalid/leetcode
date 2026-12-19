class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
        vector<int>nums(10, 0);

        for(int i = 0; i < nums1.size(); i++)
            nums[nums1[i]]++;
        for(int i = 0; i < nums2.size(); i++)
            nums[nums2[i]]++;
        
        for(int i = 0; i < nums.size(); i++)
            if(nums[i] > 1)
                return i;
            
        int min1 = INT_MAX;
        int min2 = INT_MAX;

        for(int i : nums1)
            min1 = min(min1, i);
        for(int i : nums2)
            min2 = min(min2, i);
        
        string s = "";
        if(min1 < min2)
            s = to_string(min1) + to_string(min2);
        else 
            s = to_string(min2) + to_string(min1);
        
        return stoi(s);

        // didnt read the constraints through lol
        // set<int>s(nums1.begin(), nums1.end());
        // int mini = INT_MAX;

        // for(int i : nums2){
        //     if(s.find(i) != s.end())
        //         mini = min(mini, i);
        // }
        // if(mini != INT_MAX)
        //     return mini;
        
        // int n1 = *s.begin();
        // sort(nums2.begin(), nums2.end());
        // string ans = "";

        // if(n1 < nums2[0])
        //     ans += to_string(n1) + to_string(nums2[0]);
        // else ans += to_string(nums2[0]) + to_string(n1);

        // int num = stoi(ans);

        // return num;

    }
};