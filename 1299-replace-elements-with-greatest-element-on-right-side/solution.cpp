class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        vector<int> ans;
        

        for(int i = 0; i < arr.size(); i++){
            int currMax = -1;
            for(int j = i + 1; j < arr.size(); j++){
                if(arr[j] > currMax)
                    currMax = arr[j];
            }
            ans.push_back(currMax);
        }
        return ans;
    }
};