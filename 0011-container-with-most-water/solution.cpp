class Solution {
public:
    int maxArea(vector<int>& height) {
        int i = 0;
        int j = height.size() - 1;
        int maxa = -1;

        while(i < j){
            int h = min(height[i], height[j]);
            int area = h * (j - i);
            maxa = max(area, maxa);
            if(height[i] < height[j])
                i++;
            else j--;
        }
        return maxa;
    }
};