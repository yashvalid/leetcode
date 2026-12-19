class Solution {
public:
    int countPoints(string rings) {
        vector<int> b(10, 0);
        vector<int> r(10,0);
        vector<int> g(10, 0);

        for(int i = 0; i + 1 < rings.size(); i++){
            if(rings[i] == 'B'){
                int rod = rings[i + 1] - '0';
                b[rod]++;
            } else if(rings[i] == 'G'){
                int rod = rings[i + 1] - '0';
                g[rod]++;
            } else if(rings[i] == 'R'){
                int rod = rings[i + 1] - '0';
                r[rod]++;
            }
        }
        int count = 0;
        for(int i = 0; i < 10; i++){
            if(b[i] > 0 && g[i] > 0 && r[i] > 0)
                count++;
        }
        return count;
    }
};