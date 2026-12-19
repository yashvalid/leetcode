class Solution {
public:
    string reorderSpaces(string text) {
        if(text.size() == 1) return text;
        queue<string>q;
        int spaces = 0;
        string word = "";

        for(char c : text){
            if(isalpha(c)){
                word += c;
            } else {
                spaces++;
                if(!word.empty()){
                    q.push(word);
                    word = "";
                }
                   
            }
        }
        if(!word.empty())
            q.push(word);
        string ans;
        int words = q.size();

        int noOfSpaces = (words > 1) ? spaces / (words - 1) : 0;
        int extraSpaces = (words > 1) ? spaces % (words - 1) : spaces;

        while(!q.empty()){
            ans += q.front();
            q.pop();

            if(!q.empty())
                ans.append(noOfSpaces, ' ');
            
        }
        ans.append(extraSpaces, ' ');
         
        return ans;
    }
};