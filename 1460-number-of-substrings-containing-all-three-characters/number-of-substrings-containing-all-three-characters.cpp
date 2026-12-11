// // class Solution {
// // public:
// //     int numberOfSubstrings(string s) {
// //         int len = s.size();
// //         int noOfSubstrs=0;
// //         for (int i = 0; i < len; i++) {
// //             set<char> st;
// //             for (int j = i; j < len; j++) {
// //                 st.insert(s[j]);
// //                 if(st.size()==3){
// //                   noOfSubstrs=noOfSubstrs+1+(len-i-(j-i+1));
// //                   cout<<"\nChar: "<<s[i]<<"COunt of
// //                   substr:"<<1+(len-i-(j-i+1)); break;
// //                 }
// //             }
// //         }
// //         return noOfSubstrs;
// //     }
// // };

// class Solution {
// public:
//     int numberOfSubstrings(string s) {
//         int len = s.size();
//         int mini = INT_MAX;
//         vector<int> hash(3, 0); // Creates {0, 0, 0}
//         int l = 0, r = 0, count = 0;
//         while (r < len) {
//             hash[s[r] - 'a']++;
//             mini = *min_element(hash.begin(), hash.end());
//             if (mini != 0) {
//                 count += 1 + (len - l - (r - l + 1));
//                 hash[s[l] - 'a']--;
//                 l++;
//                 mini = *min_element(hash.begin(), hash.end());
//                 while (mini != 0) {
//                     l++;
//                 }
//             }
//             r++;
//         }
//         return count;
//     }
// };

class Solution {
public:
    int numberOfSubstrings(string s) {
        int len = s.size();
        vector<int> hash(3, 0);
        int l = 0, r = 0, count = 0;

        while (r < len) {
            hash[s[r] - 'a']++;
            int mini = *min_element(hash.begin(), hash.end());

            // Shrink from the left as long as all 3 characters are present
            while (mini != 0) {
                // Every substring starting at l and ending at r, r+1, ..., len-1 is valid
                count += len - r; 
                
                hash[s[l] - 'a']--;
                l++;
                mini = *min_element(hash.begin(), hash.end());
            }
            r++;
        }
        return count;
    }
};

