class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0, j = 0, n = s.size();
        int freq[256] = {0};

        int result = 0;


        while(j < n){

            while(freq[s[j]]){
                freq[s[i]] = 0;
                i++;
            }

            freq[s[j]] = 1;
            j++;

            result = max(result, j - i);
        }

        return result;
    }
};