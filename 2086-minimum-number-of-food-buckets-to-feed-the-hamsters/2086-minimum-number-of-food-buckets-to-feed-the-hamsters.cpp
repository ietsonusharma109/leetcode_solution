class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') continue;
            if (i > 0 && hamsters[i - 1] == 'B') continue;

            // pahle right side try karo (greedy)
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                count++;
            }
            // agar right nahi mila to left try karo
            else if (i > 0 && hamsters[i - 1] == 'B') {
                continue;
            }
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                count++;
            }
            else {
                return -1; // koi bucket place nahi ho sakta
            }
        }
        return count;   
    }
};