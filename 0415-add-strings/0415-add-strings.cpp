class Solution {
public:
    string addStrings(string num1, string num2) {
        int endFirst = num1.size()-1, endSecond = num2.size()-1, carry = 0;
        string result = "";

        while(endFirst >= 0 || endSecond >= 0 || carry != 0){
            int sum = carry;

            if(endFirst >= 0){
                sum += num1[endFirst] - '0';
                endFirst--;
            }

            if(endSecond >= 0){
                sum += num2[endSecond] - '0';
                endSecond--;
            }

            result.push_back(sum % 10 + '0');
            carry = sum / 10;

        }
        reverse(result.begin(), result.end());

        return result;
    }
};