class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int bill5 = 0, bill10 = 0, bill20 = 0;

        for(int i : bills){
            if(i == 5)
                bill5++;
            else if(i == 10){
                if(bill5 >= 1){
                    bill5--;
                    bill10++;
                } else return false;
            } else {
                if(bill5 >= 1 && bill10 >= 1){
                    bill5--;
                    bill10--;
                    bill20++;
                } else if(bill5 >= 3){
                    bill5 = bill5 - 3;
                    bill20++;
                } else return false;
            }
        }
        return true;
    }
};