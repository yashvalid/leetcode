class Solution {
public:
    string largestGoodInteger(string num) {
        string largest = "";

        for(int i = 0; i + 2 < num.size(); i++){
            if(num[i] == num[i + 1] && num[i + 1] == num[i + 2]){
                string temp = num.substr(i, 3);
                largest = max(largest, temp);
            }                
        }
        return largest;
    }
};