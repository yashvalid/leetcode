class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int>st(students.begin(), students.end());
        queue<int>sw(sandwiches.begin(), sandwiches.end());

        int unableToEat = 0;

        while(!st.empty()){
            if(st.front() == sw.front()){
                st.pop();
                sw.pop();
                unableToEat = 0;
            } else {
                st.push(st.front());
                st.pop();
                unableToEat++;
                if(unableToEat == st.size())
                break;
            }
        }
        return unableToEat;
    }
};


