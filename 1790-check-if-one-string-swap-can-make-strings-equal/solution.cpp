class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        if(s1 == s2) return true;

        // for(int i = 0; i < s2.size(); i++){
        //     for(int j = i; j < s2.size(); j++){
        //         swap(s2[i], s2[j]);
        //         if(s2 == s1)
        //             return true;
        //         swap(s2[i], s2[j]);
        //     }
        // }
        // return false;

        vector<int> diff;

        for(int i = 0; i < s1.size(); i++){
            if(s1[i] != s2[i]) diff.push_back(i);
        }
        if(diff.size() == 2)
            return (s1[diff[0]] == s2[diff[1]] && s1[diff[1]] == s2[diff[0]]);
        return false;
        
    }
};