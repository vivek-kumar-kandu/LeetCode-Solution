class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> arr(101, false);
        for (int& blub : bulbs) {
            arr[blub] = !arr[blub];
        }
        vector<int> ans;
        for (int i = 0; i <= 100; i++) {
            if (arr[i] == true) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};