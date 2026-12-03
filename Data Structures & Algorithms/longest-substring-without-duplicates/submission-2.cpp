class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();

        unordered_set<char> st;
        int maxLen = 0;
        int currLen = 0;
        int left = 0;

        for(int i=0; i<n; i++) {
            while(st.find(s[i]) != st.end()) {
                st.erase(s[left]);
                left++;
            }

            st.insert(s[i]);
            currLen = i - left + 1;

            maxLen = max(currLen, maxLen);
        }

        return maxLen;
    }
};
