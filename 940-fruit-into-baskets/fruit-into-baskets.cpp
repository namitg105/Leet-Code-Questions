// class Solution {
// public:
//     int totalFruit(vector<int>& fruits) {
//         int size = fruits.size();
//         int len = 0, maxlen = 0;
//         int typesToStore = 2;
//         for (int i = 0; i < size; i++) {

//             set<int> st;
//             for (int j = i; j < size; j++) {
//                 st.insert(fruits[j]);
//                 if (st.size() <= typesToStore) {
//                     // hash[fruits[j]]++; we dont need hash here as set is
//                     // sufficient
//                 } else {
//                     break;
//                 }
//                 len = j - i + 1;
//             }
//             maxlen = max(maxlen, len);
//         }
//         return maxlen;
//     }
// };


class Solution {
public:
    int totalFruit(vector<int>& fruits) {

        int size = fruits.size();
        int len = 0, maxlen = 0;

        int l = 0, r = 0;

        unordered_map<int, int> mp;

        while (r < size) {

            // Step 1: Include the current fruit
            mp[fruits[r]]++;

            // Step 2: Shrink window if more than 2 types
            while (mp.size() > 2) {

                mp[fruits[l]]--;

                // Step 3: Remove fruit type if frequency is zero
                if (mp[fruits[l]] == 0) {
                    mp.erase(fruits[l]);
                }

                l++;
            }

            // Step 4: Calculate current window length
            len = r - l + 1;

            // Step 5: Update maximum length
            maxlen = max(maxlen, len);

            r++;
        }

        return maxlen;
    }
};
