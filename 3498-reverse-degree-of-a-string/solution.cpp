class Solution {
public:
    int reverseDegree(string s) {
        int prod = 0;
        for(int i = 0; i < s.size(); i++){
            int pos = s[i] - 'a';
            int idx = 26 - pos;
            prod += idx * (i + 1);
        }
        return prod;
    }
};