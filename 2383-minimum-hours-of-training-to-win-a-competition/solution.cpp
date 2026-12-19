class Solution {
public:
    int minNumberOfHours(int initialEnergy, int initialExperience, vector<int>& energy, vector<int>& experience) {
        int sum = 0;
        int hours = 0;
        for(int i : energy)
            sum += i;
        
        hours = max(0 ,sum + 1 - initialEnergy);
    
        for(int i : experience){
            if(initialExperience <= i){
                int need = i - initialExperience + 1;
                hours += need;
                initialExperience += need;
            }
            initialExperience += i;
            
        }
        return hours;
    }
};