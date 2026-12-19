class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int target_value = int(target);

        for(char c : letters){
            if(c > target_value)
                return c;
        }
        return letters[0];

    }
};