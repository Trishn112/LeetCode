
class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            int mn = INT_MAX;
            int bitAnd = -1;

            for (int j = i; j < n; j++) {
                mn = min(mn, nums[j]);
                bitAnd &= nums[j];

                if (bitAnd == mn) {
                    ans++;
                }
            }
        }

        return ans;
    }
};
