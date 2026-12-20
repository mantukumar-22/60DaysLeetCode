class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;

        for(int i = 0; i < n; i++){
            int maxa = nums[i];
            int mini = nums[i];

            for(int j = i; j < n; j++){
                maxa = max(maxa, nums[j]);
                mini = min(mini, nums[j]);

                sum += (maxa - mini);
            }
        }

        return sum;
    }
};