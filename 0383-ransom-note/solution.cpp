class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if(magazine.length() < ransomNote.length()) return false;

        map<char, int> mp;

        for(auto i : magazine){
            mp[i]++;
        }

        for(auto i : ransomNote){
            if(mp[i] > 0)
            mp[i]--;
            else
            return false;
        }
        return true;
    }
};