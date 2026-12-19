class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int dis = 0;

        for(int i : arr1){
            int counter = 0;
            for(int j : arr2){
                if(abs(i - j) > d)
                    counter++;
                else 
                    break;
            }
            if(counter == arr2.size())
                dis++;
        }
        return dis;
    }
};