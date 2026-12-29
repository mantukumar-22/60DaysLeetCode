class Solution {
public:

    bool palli(string &s, int start, int end){
        if(start >= end){
            return true;
        }

         if(!isalnum(s[start])) {
            return palli(s, start + 1, end);
        }

        if(!isalnum(s[end])) {
            return palli(s, start, end - 1);
        }

        if(tolower(s[start]) != tolower(s[end])) {
            return false;
        }

        return palli(s, start + 1, end - 1);
    }
    bool isPalindrome(string s) {
        return palli(s, 0, s.size() - 1);
    }
};