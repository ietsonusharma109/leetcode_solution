class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // can[a][b] = true means sub ka character 'a' ko 'b' se repalce kar sakte hain
        bool can[128][128] = {false};
        for (auto& m : mappings) {
            can[m[0]][m[1]] = true;
        }
        int n = s.size(), m = sub.size();
        for (int i = 0; i + m <= n; i++) {
            bool ok = true;
            for (int j = 0; j < m; j++) {
                char a = sub[j];
                char b = s[i + j];
                if (a != b && !can[a][b]) {
                    ok = false;
                    break;
                }
            }
            if (ok) return true;
        }
        return false;
    }
};