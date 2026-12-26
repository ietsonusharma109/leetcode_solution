class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool on[101] = {false};

        for (int b : bulbs)
            on[b] = !on[b];  // toggle
        
        vector<int> ans;
        for (int i = 1; i <= 100; i++) 
            if (on[i])
                ans.push_back(i);  // already sorted order
            
        
        
        return ans;    
    }
};