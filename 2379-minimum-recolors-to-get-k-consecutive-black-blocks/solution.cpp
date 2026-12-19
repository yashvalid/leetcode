class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        
        int curr = 0;
        for(int i = 0; i < k; i++)
            if(blocks[i] == 'W') curr++;
        
        int count = curr;

        for(int i = k; i < blocks.size(); i++){
            if(blocks[i] == 'W') curr++;
            if(blocks[i - k] == 'W') curr--;
            count = min(count, curr);
        }
        // for(int i = 0; i + k <= blocks.size(); i++){
            
        //     int curr = 0;
        //     for(int j = i; j < i + k; j++){
        //         if(blocks[j] == 'W')
        //             curr++;
        //     }
        //     count = min(curr, count);
        // }
        return count;
    }
};