class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        vector<int>ans;

        for(int i = 0; i < code.size(); i++){
            int sum = 0;
            if(k > 0){
                int j = i + 1;
                int it = k;
                
                while(it > 0){
                    if(j > code.size() - 1){
                        j = 0;
                        sum += code[j];
                        j++;
                    } else {
                        sum += code[j];
                        j++;
                    }
                    it--;
                }
            } else if(k < 0){
                int j = i - 1;
                int it = abs(k);
                
                while(it > 0){
                    if(j < 0){
                        j = code.size() - 1;
                        sum += code[j];
                        j--;
                    } else {
                        sum += code[j];
                        j--;
                    }
                    it--;
                }
            }
            ans.push_back(sum);
        }
        return ans;
    }
};