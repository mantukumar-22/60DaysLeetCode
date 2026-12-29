class Solution {
public:
    bool isPalindrome(int x) {
         if(x < 0){
            return false;
        }

        long revNum = 0;
        int n = x;
        
        while(n != 0){
            revNum = revNum * 10 + n % 10;
            n /= 10;
        }

        return revNum == x;
        
    }
};