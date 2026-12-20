class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        stack <int> st;
        vector<int> prevLess(n);
        vector<int> prevGreater(n);
        vector<int> nextLess(n);
        vector<int> nextGreater(n);

        for(int i = 0;i<n;i++){
            while(!st.empty() && nums[st.top()]>= nums[i]) st.pop();
            prevLess[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();
        for(int i =0; i<n;i++){
            while(!st.empty() && nums[st.top()]<= nums[i]) st.pop();
            prevGreater[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();
        for(int i = n-1; i>=0; i--){
            while(!st.empty() && nums[st.top()] > nums[i]) st.pop();
            nextLess[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();
        for(int i = n-1; i>=0; i--){
            while(!st.empty() && nums[st.top()] < nums[i]) st.pop();
            nextGreater[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        long long res = 0;
        for(int i = 0; i<n; i++){
            long long Lmin = i - prevLess[i];
            long long Rmin = nextLess[i] - i;
            long long mini = nums[i]*1LL*Lmin*Rmin;
            long long Lmax = i-prevGreater[i];
            long long Rmax = nextGreater[i] - i;
            long long maxi = nums[i]*1LL*Lmax*Rmax;
            res+= maxi-mini;
        }
        return res;
    }
};