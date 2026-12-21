class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long res = 0;
        int i = 0;
        if(n<=1) return 1;
        while(i<n){
            if(i+1<n && nums[i]==nums[i+1]){
                int l = i;
                while(i+1<n && nums[i]==nums[i+1]) i++;
                int r = i;
                int k = r-l+1;
                res += (long long)k*(k+1)/2;
            }
            else{
                res+=1;
            }
            i++;
        }
        return res;
    }
};