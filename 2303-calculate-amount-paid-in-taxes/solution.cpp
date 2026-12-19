class Solution {
public:
    double calculateTax(vector<vector<int>>& brackets, int income) {
        int prev = 0;   
        double tax = 0;

        for(auto b : brackets){
            double taxable = min(income, b[0]) - prev;
            tax += taxable * b[1] / 100;
            prev = b[0];
            if(income <= b[0])
                break;
        }
        return tax;

    }
};