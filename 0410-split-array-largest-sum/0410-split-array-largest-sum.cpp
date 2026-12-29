class Solution {
public:
    int countSubArray(vector<int>& nums, int subArray) {
        int count = 1;
        int sum = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (sum + nums[i] <= subArray) {
                sum += nums[i];
            } else {
                count++;
                sum = nums[i];
            }
        }

        return count;
    }
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int count = countSubArray(nums, mid);

            if (count <= k) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};