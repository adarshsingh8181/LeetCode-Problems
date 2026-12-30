class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last(256, -1);
        int left = 0;
        int maxLength = 0;

        for (int right = 0; right < s.size(); right++) {
            unsigned char ch = s[right];

            if (last[ch] >= left) {
                left = last[ch] + 1;
            }

            last[ch] = right;

            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};