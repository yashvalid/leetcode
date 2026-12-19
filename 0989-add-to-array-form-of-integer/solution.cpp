class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int> ans;
        int n = num.size();
        int i = n - 1;
        int carry = 0;
        while(i >= 0 || k > 0){
            int n1 = (i >= 0 ? num[i] : 0);
            int n2 = k % 10;
            int sum = n1 + n2 + carry;
            if(sum >= 10){
                carry = sum / 10;
                ans.push_back(sum % 10);
            } else {
                ans.push_back(sum);
                carry = 0;
            }
            k = k / 10;
            if(i >= 0) i--;
        }
        if(carry > 0)
            ans.push_back(carry);
        if(k > 0)
            ans.push_back(k);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};