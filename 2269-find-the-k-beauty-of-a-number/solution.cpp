class Solution {
public:
    int divisorSubstrings(int num, int k) {
        int count = 0;
        string n = to_string(num);
        for(int i = 0; i + k <= n.size(); i++){
            string temp = n.substr(i, k);
            int d = stoi(temp);
            if(d == 0)continue;
            if(num % d == 0) count++;
        }
        return count;
    }
};