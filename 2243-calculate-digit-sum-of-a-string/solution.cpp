class Solution {
public:
    string digitSum(string s, int k) {
        
        while(s.size() > k){
            string digs = "";
            for(int i = 0; i < s.size(); i += k){
                int n = k;
                int sum = 0;
                for(int j = i; j < i + k && j < s.size(); j++)
                    sum += s[j] - '0';
                digs += to_string(sum);
            }
            s = digs;
        }
        
        
        return s;
    }
};