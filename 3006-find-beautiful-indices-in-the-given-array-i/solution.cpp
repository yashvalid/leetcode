class Solution {
public:
    vector<int> beautifulIndices(string s, string a, string b, int k) {
        vector<int> as;
        vector<int> bs;

        for(int i = 0; i < s.size(); i++){
            if(s.substr(i, a.size()) == a)
                as.push_back(i);
            if(s.substr(i, b.size()) == b)
                bs.push_back(i);
        }
        
        vector<int>ans;

        for(int i : as){
            auto it = lower_bound(bs.begin(), bs.end(), i);

            if(it != bs.end() && abs(*it - i) <= k)
                ans.push_back(i);
            else if(it != bs.begin() && abs(*(it - 1) - i) <= k)
                ans.push_back(i);
        }
        return ans;
    }
};