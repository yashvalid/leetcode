class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        priority_queue<int> pq(gifts.begin(), gifts.end());

        while(k != 0){
            int n = pq.top();
            pq.pop();
            pq.push((int)floor(sqrt(n)));
            k--;
        }
        long long remaining = 0;

        while(!pq.empty()){
            remaining += pq.top();
            pq.pop();
        }
        return remaining;
    }
};