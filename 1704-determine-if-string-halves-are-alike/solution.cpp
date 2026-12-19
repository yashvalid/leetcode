class Solution {
public:
    bool halvesAreAlike(string s) {
        int a = 0;
        int b = s.size() / 2;
        unordered_set<char>vowels{'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};

        int aCount = 0;
        int bCount = 0;
        while(a < b){
            if(vowels.find(s[a]) != vowels.end())
                aCount++;
            a++;
        }

        while(b < s.size()){
            if(vowels.find(s[b]) != vowels.end())
                bCount++;
            b++;
        }
        return aCount == bCount;
    }
};