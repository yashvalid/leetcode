class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0)
        return false;

        long long rev,res,n=x;
        while(x!=0){
            res=x%10;
            rev=rev*10+res;
            x/=10;
        }
        return (rev==n);
    }
};