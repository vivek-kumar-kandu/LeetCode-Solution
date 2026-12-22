class Solution {
public:
    int findMin(vector<int>& nums) {
        // int n = nums.size() ;
        int st = 0, end = nums.size() - 1;
        int ans = INT_MAX;
        while (st <= end) {
            int mid = (st + end) / 2;
            if (nums[st] <= nums[mid]) {  //left sorted
                ans = min(ans, nums[st]);
                st = mid + 1;
            } else {
                ans = min(ans, nums[mid]);
                end = mid - 1;
            }
        }
        return ans;
    }
};