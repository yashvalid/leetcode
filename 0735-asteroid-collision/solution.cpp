class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;

        for(int a : asteroids){
            bool alive = true;

            while(!st.empty() && a < 0 && st.top() > 0){
                if(abs(a) > st.top()){
                    st.pop();
                    continue;
                } else if(abs(a) == st.top()){
                    st.pop();
                    alive = false;
                    break;
                } else {
                    alive = false;
                    break;
                }
            }
            if(alive) 
                st.push(a);
        }
        
        vector<int> ans(st.size());
        int i = st.size() - 1;

        for (int i = st.size() - 1; i >= 0; i--) {
            ans[i] = st.top();
            st.pop();
        }
        return ans;
    }
};