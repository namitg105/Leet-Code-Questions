// class Solution {
// public:
//     int lengthOfLongestSubstring(string s) {
//         int maxCount = 0;
//         for (int i = 0; i < s.size(); i++) {
//         int count = 0;
//             int hash[256] = {0};
//             for (int j = i; j < s.size(); j++) {
//                 hash[s[j]]++;
//                 if (hash[s[j]] == 1) {
//                     count++;
//                     cout<<"\n hash[s[j]]: "<<hash[s[j]]<<" s[j]"<<s[j]<<"
//                     Count: "<<count<<" MAxcount"<<maxCount; maxCount =
//                     max(maxCount, count);
//                 } else if (maxCount > 1) {
//                     break;
//                 }
//             }
//         }
//         return maxCount;
//     }
// };

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxCount = 0;
        int r = 0, l = 0;
        int hash[256] = {0};

        while (r < s.size()) {
            hash[s[r]]++;

            while (hash[s[r]] > 1) {
                hash[s[l]]--;
                l++;
            }

            maxCount = max(maxCount, r - l + 1);
            r++;
        }

        return maxCount;
    }
};
