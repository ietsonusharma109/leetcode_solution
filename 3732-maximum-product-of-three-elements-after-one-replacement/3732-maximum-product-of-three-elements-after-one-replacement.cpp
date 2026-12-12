class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        long long M = 100000;

        vector<pair<int,int>> pairs = {
            {nums[0], nums[1]},
            {nums[n-1], nums[n-2]},
            {nums[0], nums[n-1]}
        };
        long long ans = LLONG_MIN;
        for (auto &p : pairs) {
            long long prod = (long long)p.first * p.second;
            ans = max(ans, prod * M);
            ans = max(ans, prod * (-M));
        }
        return ans; 
    }
};