class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (n == 0)
            return 0;
        int longest = 1;
        unordered_set<int> st;
        for (int i = 0; i < n; i++) {
            st.insert(nums[i]);
        }
        for (auto it : st) {
            if (st.find(it - 1) == st.end()) {
                int count = 1;
                int x = it;
                while (st.find(x + 1) != st.end()) {
                    x = x + 1;
                    count += 1;
                }
                longest = max(longest, count);
            }
        }

        return longest;
    }
};

// class Solution {
// public:
//     int longestConsecutive(vector<int>& nums) {
//         if (nums.size() == 0)
//             return 0;
//         sort(nums.begin(), nums.end());
//         int n = nums.size();
//         int lastSmaller = INT_MIN;
//         int count = 0, longest = 1;
//         for (int i = 0; i < n; i++) {
//             if (nums[i] - 1 == lastSmaller) {
//                 count += 1;
//                 lastSmaller = nums[i];
//             } else if (lastSmaller != nums[i]) {
//                 count = 1;
//                 lastSmaller = nums[i];
//             }
//             longest = max(longest, count);
//         }
//         return longest;
//     }
// };