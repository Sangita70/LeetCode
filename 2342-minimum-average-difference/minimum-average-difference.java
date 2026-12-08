class Solution {
    public int minimumAverageDifference(int[] nums) {

        int n = nums.length;
        long sum = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }

        long leftSum = 0;
        long min = Long.MAX_VALUE;
        int ans = 0;

        for (int i = 0; i < n; i++) {

            leftSum += nums[i];

            long leftAvg = leftSum / (i + 1);

            long rightSum = sum - leftSum;
            long rightAvg = 0;

            if (i != n - 1) {
                rightAvg = rightSum / (n - i - 1);
            }

            long diff = Math.abs(leftAvg - rightAvg);

            if (diff < min) {
                min = diff;
                ans = i;
            }
        }

        return ans;
    }
}