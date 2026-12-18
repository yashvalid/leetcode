class Solution {
public:

    int toDay(string s){
        vector<int> months({ 0,31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31});

        int m = stoi(s.substr(0,2));
        int d = stoi(s.substr(3));
        --m;

        while(m > 0){
            d += months[m];
            m--;
        }
        return d;
    }

    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        int aliceStart = toDay(arriveAlice);
        int aliceEnd = toDay(leaveAlice);
        int bobStart = toDay(arriveBob);
        int bobEnd = toDay(leaveBob);

        int start = max(aliceStart, bobStart);
        int end = min(aliceEnd, bobEnd);

        if(start > end)
            return 0;
        return end - start + 1;
    }
};