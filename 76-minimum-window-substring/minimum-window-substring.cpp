// class Solution {
// public:
//     string minWindow(string s, string t) {
//         if (t.empty() || t.size() > s.size()) return "";

//         int bestStart = -1;
//         int minLen = INT_MAX;
//         int n = s.size();

//         for (int i = 0; i < n; i++) {
//             for (int j = i; j < n; j++) {
//                 int len = j - i + 1;
//                 if (ifPresentInSubstring(t, s.substr(i, len))) {
//                     if (len < minLen) {
//                         minLen = len;
//                         bestStart = i;
//                     }
//                     break;  // Any later j gives a longer window for this i
//                 }
//             }
//         }

//         return bestStart == -1 ? "" : s.substr(bestStart, minLen);
//     }

//     bool ifPresentInSubstring(const string& target, const string& sub) {
//         int available[256] = {};

//         for ( char c : sub) {
//             available[c]++;
//         }

//         for (unsigned char c : target) {
//             if (available[c] == 0) return false;
//             available[c]--;  // Use one copy of this character
//         }

//         return true;
//     }
// };


class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (m == 0 || m > n)
            return "";

        int hash[256] = {0};
        int l = 0, r = 0;
        int count = 0;
        int minLen = INT_MAX;
        int startIndex = -1;

        // Store required character frequencies
        for (int i = 0; i < m; i++) {
            hash[t[i]]++;
        }

        while (r < n) {

            // Expand the window
            if (hash[s[r]] > 0) {
                count++;
            }

            hash[s[r]]--;

            // Shrink while the window is valid
            while (count == m) {

                // Update the minimum window
                if (r - l + 1 < minLen) {
                    minLen = r - l + 1;
                    startIndex = l;
                }

                // Remove the leftmost character
                hash[s[l]]++;

                if (hash[s[l]] > 0) {
                    count--;
                }

                l++;
            }

            r++;
        }

        return startIndex == -1
                   ? ""
                   : s.substr(startIndex, minLen);
    }
};