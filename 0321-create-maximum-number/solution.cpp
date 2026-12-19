class Solution {
public:
    vector<int> maxSubseq(vector<int>num, int k){
        vector<int>stack;
        int drop = num.size() - k;

        for(int i : num){
            while(drop && !stack.empty() && stack.back() < i){
                stack.pop_back();
                drop--;
            }
            stack.push_back(i);
        }
        stack.resize(k);
        return stack;
    }

    vector<int> merge(vector<int>& a, vector<int>& b){
        vector<int> ans;
        auto i = a.begin();
        auto j = b.begin();

        while(i != a.end() || j != b.end()){
            if(lexicographical_compare(i, a.end(), j, b.end()))
                ans.push_back(*j++);
            else 
                ans.push_back(*i++);
        }
        return ans;
    }
    vector<int> maxNumber(vector<int>& nums1, vector<int>& nums2, int k) {
        vector<int>best;

        for(int i = max(0, k - (int)nums2.size()); i <= min(k, (int)nums1.size()); i++){
            auto sub1 = maxSubseq(nums1, i);
            auto sub2 = maxSubseq(nums2, k - i);
            auto candidate = merge(sub1, sub2);

            best = max(best, candidate);
        }
        return best;
    }
};