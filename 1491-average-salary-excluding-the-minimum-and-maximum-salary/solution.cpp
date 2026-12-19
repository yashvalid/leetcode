class Solution {
public:
    double average(vector<int>& salary) {
        int mini = salary[0];
        int maxi = 0;
        double average = 0;
        int n = salary.size() - 2;
        
        for(int i : salary){
            if(i >= maxi){
                maxi = i;
            } else 
                mini = min(mini, i);

            average += i;
        }
        double avgSalary = average - (maxi + mini);
        return avgSalary / n;
    }
};