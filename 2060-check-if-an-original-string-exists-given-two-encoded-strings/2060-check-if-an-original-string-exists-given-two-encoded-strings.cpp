class Solution {
public:
    string a, b;
    int dp[41][41][2001];

    bool f(int i , int j, int d) {
        if(i == a.size() && j == b.size()) return d == 0;
        int &r = dp[i][j][d + 1000];
        if (r != -1) return r;

        if (d <= 0 && i < a.size() && isdigit(a[i]))
            for (int k = i, x = 0; k < a.size() && isdigit(a[k]); k++)
                if (f(k + 1, j, d + (x = x * 10 + a[k] - '0'))) return r = 1;
            
        
        if (d >= 0 && j < b.size() && isdigit(b[j]))
            for (int k = j, x = 0; k < b.size() && isdigit(b[k]); k++)
                if (f(i, k + 1, d - (x = x * 10 + b[k] - '0'))) return r = 1;  
            
        
        if (d == 0 && i < a.size() && j < b.size() && a[i] == b[j] && isalpha(a[i]))
            if (f(i + 1, j + 1, 0)) return r = 1;
        
        if (d > 0 && j < b.size() && isalpha(b[j]))
            if (f(i, j + 1, d - 1)) return r = 1;
        
        if (d < 0 && i < a.size() && isalpha(a[i]))
            if (f(i + 1, j, d + 1)) return r = 1;
        
        return r = 0;
    }
    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2;
        memset(dp, -1, sizeof(dp));
        return f(0, 0, 0);  
    }
};