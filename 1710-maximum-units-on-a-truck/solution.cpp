class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        int maxUnits = 0;
        int boxes = 0;
         
        sort(boxTypes.begin(), boxTypes.end(), [](auto &a, auto &b) {
            return a[1] > b[1];
        });

        for(int i = 0; i < boxTypes.size(); i++){
            if(boxes == truckSize)
                return maxUnits;
            if(boxes + boxTypes[i][0] <= truckSize){
                maxUnits += (boxTypes[i][0] * boxTypes[i][1]);
                boxes += boxTypes[i][0];
            } else {
                int j = boxTypes[i][0] - 1;
                while(j > 0){
                    if(boxes + j == truckSize){
                        maxUnits += (j * boxTypes[i][1]);
                        boxes += j;
                        break;
                    }
                    j--;
                }
                
            }
            
        }
        return maxUnits;
    }
};