class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string s) {
        int counter = 0;
        int lines = 1;

        for(int i = 0; i < s.length(); i++){
            int idx = s[i] - 'a';
            int w = widths[idx];

            if(counter + w > 100){
                lines++;
                counter = w;
            } else counter += w;
        }

        return {lines, counter};
    }
};