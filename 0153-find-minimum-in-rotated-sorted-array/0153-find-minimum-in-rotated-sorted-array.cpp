class Solution {
public:
    int findMin(vector<int>& nums) {
        // int n = nums.size() ;
        int st = 0, end = nums.size() - 1;
        int ans = INT_MAX;
        while (st <= end) {
            int mid = (st + end) / 2;
            // when the search space is already sorted then nums[st] is the minimum element for ex (456)(0)(123)
            if(nums[st]<=nums[end]){
                ans=min(ans,nums[st]);
                break;
            }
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