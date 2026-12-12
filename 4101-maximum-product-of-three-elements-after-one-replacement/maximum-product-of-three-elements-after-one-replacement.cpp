class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long maxPair = max(
            1LL * nums[n-1] * nums[n-2],
            1LL * nums[0] * nums[1]
        );

        long long minPair = min(
            1LL * nums[0] * nums[n-1],
            1LL * nums[0] * nums[1]
        );

        return max(100000LL * maxPair, -100000LL * minPair);
    }
};