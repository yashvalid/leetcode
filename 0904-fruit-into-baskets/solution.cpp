class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int> bucket;
        int maxlen = -1;
        int l = 0;
        for(int i = 0; i < fruits.size(); i++){
            bucket[fruits[i]]++;

            while(bucket.size() > 2){
                bucket[fruits[l]]--;
                if(bucket[fruits[l]] == 0)
                    bucket.erase(fruits[l]);
                l++;
            }
            maxlen = max(maxlen, i - l + 1);
        }
        return maxlen;
    }
};