class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        long long sum = 1;
        for(int x : nums) sum = 1LL* sum * x;

        vector<int> ans(n, 0);
        for(int i = 0; i<n; i++){
           if(nums[i] != 0) ans[i] = sum / nums[i];
           else{
            long long k = 1;
            for(int m = 0; m < i; m++) k = 1LL * k * nums[m];
            for(int s = i+1; s<n; s++) k = 1LL*k * nums[s];
             ans[i] = k;
           }
        }
        return ans;
    }
};