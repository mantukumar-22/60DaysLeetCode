class Solution {
public:

    int fibonacci(int n, vector<int>& dp){
        if(n <= 1){
            return n;
        }

        if(dp[n] != -1){
            return dp[n];
        }

        return dp[n] = fibonacci(n-1, dp) + fibonacci(n-2, dp);
    }
    int fib(int n) {
        // if(n <= 1){
        //     return n;
        // }

        // return fib(n-1) + fib(n-2);

        // vector<int>dp(n+1, -1);
        // return fibonacci(n, dp);

        // if(n <= 1)
        // return n;

        // vector<int> dp(n+1);

        // // base case fill karo Dp ke ander

        // dp[0] = 0;
        // dp[1] = 1;

        // for(int i = 2; i <= n; i++){
        //     dp[i] = dp[i-1] + dp[i - 2];
        // }
        // return dp[n];


        // space optimization

        if(n <= 1)
        return n;

        if(n == 2)
        return 1;

        vector<int> dp(3);
        dp[0] = 0;
        dp[1] = 1;
        dp[2] = 1;
    
        for(int i = 3; i <= n; i++){
            dp[0] = dp[1];
            dp[1] = dp[2];
            dp[2] = dp[0] + dp[1];
        }

        return dp[2];
    }
};