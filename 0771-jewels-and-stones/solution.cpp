class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int count = 0;
        for(auto j : jewels){
            for(auto c : stones){
                if(c == j) count++;
            }
        }
        return count;
    }
};