class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                diff[max(0, i - lights[i])]++;
                diff[min(n, i + lights[i] + 1)]--;
            }
        }
        int active = 0, gap = 0, ans = 0;
        for (int i = 0; i < n; i++) {
            active += diff[i];
            if (active == 0) gap++;
            else { ans += (gap + 2) / 3; gap = 0; }
        }
        return ans + (gap + 2) / 3; // end wala gap  
    }
};