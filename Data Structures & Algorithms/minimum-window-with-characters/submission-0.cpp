class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length();

        if(t.length() > n) {
            return "";
        }

        unordered_map<char, int> mp;

        for(auto ch : t) {
            mp[ch]++;
        }
        
        int requiredCount = t.length();
        int i = 0, j = 0;

        int minWindowSize = INT_MAX;
        int starting_i = 0;

        while(j < n) {
            char ch = s[j];

            if(mp[s[j]] > 0) 
                requiredCount--;
            
            mp[s[j]]--;

            //shrinking the window
            while(requiredCount == 0) {
                int currWindowSize = j-i+1;

                if(currWindowSize < minWindowSize) {
                    minWindowSize = currWindowSize;
                    starting_i = i;
                }

                mp[s[i]]++;

                if(mp[s[i]] > 0) {
                    requiredCount++;
                }

                i++;
            }

            j++;
        }

        return minWindowSize == INT_MAX ? "" : s.substr(starting_i, minWindowSize);
    }
};
