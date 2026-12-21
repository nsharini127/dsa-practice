class Solution {
public:
    const int MOD = 1e9+7;
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        vector<vector<long long>> dp(n, vector<long long>(102, 0));
        for(int i = 1; i<=nums[0]; i++){
            dp[0][i] = 1;
        }
        for(int i = 1; i<n; i++){
            long long limit = nums[i];
           
            for(int v = 1; v<=limit; v++){
                 long long sum = 0;
                sum += dp[i-1][v-1];
                sum+= dp[i-1][v];
                sum += dp[i-1][v+1];
                sum = sum%MOD;
                dp[i][v] = sum;
            }
        }
        long long ans = 0;
        for(int v = 1; v<=100; v++){
            ans = (ans + dp[n-1][v]) % MOD;
        }
        return (int)ans;
    }
};