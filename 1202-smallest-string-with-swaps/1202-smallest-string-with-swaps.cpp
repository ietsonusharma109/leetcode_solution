class Solution {
public:
    vector<int> parent;
    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        for (int i = 0; i < n; i++) parent[i] = i;

        // union
        for (auto &p : pairs) {
            int a = find(p[0]), b = find(p[1]);
            if (a != b) parent[a] = b;
        }
        vector<vector<int>> groups(n);
        for (int i = 0; i < n; i++) {
            groups[find(i)].push_back(i);
        }
        for (int i = 0; i < n; i++) {
            if (groups[i].empty()) continue;
            string chars;
            for (int idx : groups[i]) chars += s[idx];
            sort(chars.begin(), chars.end());
            for (int j = 0; j < (int)groups[i].size(); j++) {
                s[groups[i][j]] = chars[j];
            }
        }
        return s;    
    }
};