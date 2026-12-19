class Solution {
public:
    string addStrings(string num1, string num2) {
        int p1 = num1.size() - 1;
        int p2 = num2.size() - 1;
        int carry = 0;
        string sum ="";
        while(p1 >= 0 || p2 >= 0 || carry !=0){
            int n1 = (p1 >= 0)? num1[p1] - '0' : 0;
            int n2 = (p2 >= 0)? num2[p2] - '0' : 0;
            int result = n1 + n2 + carry;
            carry = result / 10;
            sum += to_string(result % 10);
            p1--;
            p2--;

        }
        reverse(sum.begin(), sum.end());
        return sum;
    }
};