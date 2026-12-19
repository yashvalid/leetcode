class Solution {
public:
    bool haveConflict(vector<string>& event1, vector<string>& event2) {
        int eve1Start = stoi(event1[0].substr(0,2) + event1[0].substr(3));
        int eve1End = stoi(event1[1].substr(0,2) + event1[1].substr(3));
        int eve2Start = stoi(event2[0].substr(0,2) + event2[0].substr(3));
        int eve2End = stoi(event2[1].substr(0,2) + event2[1].substr(3));

        if(eve2Start <= eve1End && eve2End >= eve1Start) return true;
        return false;
    }
};