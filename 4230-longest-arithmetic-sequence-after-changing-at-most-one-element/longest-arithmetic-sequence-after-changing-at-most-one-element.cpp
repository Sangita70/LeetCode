class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> diff(n - 1);

        for (int i = 0; i < n - 1; i++) {
            diff[i] = nums[i + 1] - nums[i];
        }

        vector<int> left(n - 1, 1);
        vector<int> right(n - 1, 1);

        // Consecutive equal differences from left
        for (int i = 1; i < n - 1; i++) {
            if (diff[i] == diff[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Consecutive equal differences from right
        for (int i = n - 3; i >= 0; i--) {
            if (diff[i] == diff[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 3;

        // Without changing an element, or changing an endpoint
        for (int i = 0; i < n - 1; i++) {
            ans = max(ans, left[i] + 2);
        }

        // Try changing every internal element
        for (int i = 1; i < n - 1; i++) {

            int d = nums[i + 1] - nums[i - 1];

            if (d % 2 != 0) {
                continue;
            }

            d /= 2;

            int l = 0;
            int r = 0;

            if (i >= 2 && diff[i - 2] == d) {
                l = left[i - 2];
            }

            if (i + 1 < n - 1 && diff[i + 1] == d) {
                r = right[i + 1];
            }

            ans = max(ans, l + r + 3);
        }

        return min(ans, n);
    }
};