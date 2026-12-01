class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        
        long long lcm1 = 1LL * a / gcd(a,b) * b;
        long long lcm2 = 1LL * b / gcd(b,c) * c;
        long long lcm3 = 1LL * a / gcd(a,c) * c;

        long long lcm4 = lcm1 / gcd(lcm1,c) * c;

        long long low = 1, high = 2e9;
        long long ans = 0;

        while(low <= high) {
            long long mid = low + (high-low)/2;

            long long cnt = mid/a + mid/b + mid/c
                          - mid/lcm1 - mid/lcm2 - mid/lcm3
                          + mid/lcm4;

            if(cnt >= n) {
                ans = mid;
                high = mid-1;
            }
            else {
                low = mid+1;
            }
        }

        return ans;
    }
};