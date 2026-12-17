class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size(), ans = 2;
        vector<long long> a(nums.begin(), nums.end());
        vector<int> L(n, 1), R(n, 1);

        for (int i = 0; i < n; i++) {
            L[i] = (i > 1 && a[i] - a[i-1] == a[i-1] -a[i-2]) ? L[i-1] + 1 : 2;
        }
        for (int i = n - 2; i >= 0; i--) {
            R[i] = (i < n-2 && a[i+1]-a[i] == a[i+2] -a[i+1]) ? R[i+1] + 1 : 2;
        }
        for (int i = 0; i < n; i++) {
            if (i > 0) ans = max(ans, L[i-1] + 1);
            if (i < n - 1) ans = max(ans, R[i+1] + 1);
            if (i > 0 && i < n-1 && (a[i+1] - a[i-1]) % 2 == 0) {
                long long d = (a[i+1] - a[i-1]) / 2;
                int l = (i > 1 && a[i-1]-a[i-2] == d) ? L[i-1] : 1;
                int r = (i < n-2 && a[i+2]-a[i+1] == d) ? R[i+1] : 1;
                ans = max (ans, l + 1 + r);
            }
        }
        return ans;   
    }
};