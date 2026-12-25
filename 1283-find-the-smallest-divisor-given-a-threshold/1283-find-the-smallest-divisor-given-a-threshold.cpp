class Solution {
public:
    int sumByDivisor(vector<int>& nums, int div) {
        int sum = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            sum += ceil((double)(nums[i]) / (double)(div));
        }
        return sum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        // brute force goeses to tle
        // int maxi = *max_element(nums.begin(), nums.end());
        // for (int d = 1; d <= maxi; d++) {
        //     int sum = 0;
        //     for (int i = 0; i < nums.size(); i++) {
        //         sum += ((nums[i] + d - 1) / d);
        //     }
        //     if (sum <= threshold) {
        //         return d;
        //     }
        // }
        // return -1;

        int ans = -1;
        // int n = nums.size();
        int maxi = *max_element(nums.begin(), nums.end());
        int low = 1, high = maxi;
        // if (n > threshold)
        //     return -1;
        while (low <= high) {
            int mid = (low + (high - low) / 2);
            if (sumByDivisor(nums, mid) <= threshold) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};