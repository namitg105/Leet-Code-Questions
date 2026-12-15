class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int r = 0, l = 0;
        int oddCount = 0, count = 0;
        int temp = 0;
        int len = nums.size();

        while (r < len) {

            if (nums[r] % 2 != 0) {
                oddCount++;
                temp = 0;
            }

            while (oddCount == k) {
                temp++;

                if (nums[l] % 2 != 0) {
                    oddCount--;
                }

                l++;
            }

            count += temp;
            r++;
        }

        return count;
    }
};