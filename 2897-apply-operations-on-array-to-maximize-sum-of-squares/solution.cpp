class Solution {
public:
    int maxSum(vector<int>& nums, int k) {
        const int n = nums.size();

        int bit_cnt[31] = { 0 };
        const unsigned long long pows[31] = {1,2,4,8,16,32,64,128,256,512,1024,2048,4096,8192,16384,32768,65536,131072,262144,524288,1048576,2097152,4194304,8388608,16777216,33554432,67108864,134217728,268435456,536870912,1073741824};
        for (int i = 0; i < n; ++i) {
            for (int bit = 0; bit < 31; ++bit) {
                bit_cnt[bit] += (nums[i] & pows[bit]) >> bit;
            }
        }

        const long long MOD = 1'000'000'007;
        unsigned long long res = 0;

        unsigned long long cur = 0;
        int min_cnt = bit_cnt[0];
        // built cur
        for (int bit = 0; bit < 31; ++bit) {
            if (bit_cnt[bit] != 0) {
                if (min_cnt > bit_cnt[bit]) {
                    min_cnt = bit_cnt[bit];
                }
                cur |= pows[bit];
            }
        }
        int cnt_used = 0;
        for (;;) {
            if ((min_cnt + cnt_used) >= k) {
                min_cnt = k - cnt_used;
            }
            unsigned long long temp = cur * cur;
            if (temp >= MOD) { temp %= MOD; }
            res += temp * min_cnt;
            if (res >= MOD) { res %= MOD; }

            if ((cnt_used += min_cnt) == k) { break; }

            int new_min_cnt = INT_MAX;
            for (int bit = 0; bit < 31; ++bit) {
                if (bit_cnt[bit] == 0) { continue; }
                bit_cnt[bit] -= min_cnt;
                if (bit_cnt[bit] == 0) {
                    // unset this bit
                    cur = ~(~cur | pows[bit]);
                } else if (new_min_cnt > bit_cnt[bit]) {
                    new_min_cnt = bit_cnt[bit];
                }
            }
            if (cur == 0) { break; }
            min_cnt = new_min_cnt;
        }
        return res;
    }
};