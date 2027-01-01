
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long ans = LLONG_MIN;

        long long pre = 1, suff = 1;

        for (int i = 0; i < n; i++) {
            if (pre == 0) pre = 1;
            if (suff == 0) suff = 1;

            pre *= nums[i];
            suff *= nums[n - i - 1];

            ans = max(ans, max(pre, suff));
        }

        return ans;
    }
};
        
    
