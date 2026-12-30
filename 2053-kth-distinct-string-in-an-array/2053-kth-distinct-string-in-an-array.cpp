class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;

        // har string kitni baar aayi
        for (const string& s : arr) {
            freq[s]++;
        }
        // original order mein distinct string gino 
        for (const string& s : arr) {
            if (freq[s] == 1) {
                k--;
                if (k == 0) return s;
            }
        }
        return "";  // k se kam distinct string hain
    }
};