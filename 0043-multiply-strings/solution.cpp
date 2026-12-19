class Solution {
public:
    string multiply(string num1, string num2) {
       int n1 = num1.size(), n2 = num2.size();
        vector<int> ans(n1 + n2, 0);

        for(int i = n1 - 1; i >= 0; i--) {
        for(int j = n2 - 1; j >= 0; j--) {
            int mul = (num1[i] - '0') * (num2[j] - '0') + ans[i + j + 1];
            ans[i + j] += mul / 10;
            ans[i + j + 1] = mul % 10;
        }
    }

        string res;
        for(int n : ans) {
            if(!(res.empty() && n == 0))
                res.push_back(n + '0');
        }
        return res.empty() ? "0" : res;
        
    }
};

