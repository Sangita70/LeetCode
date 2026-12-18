
class Solution {
public:
    struct Line {
        long long m, b;

        long long get(long long x) {
            return m * x + b;
        }
    };

    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m) >=
               (__int128)(c.b - b.b) * (a.m - b.m);
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> p(n + 1, 0);
        vector<long long> c(n + 1, 0);
        vector<long long> dp(n + 1, 0);

        for (int i = 0; i < n; i++) {
            p[i + 1] = p[i] + nums[i];
            c[i + 1] = c[i] + cost[i];
        }

        deque<Line> dq;

        dq.push_back({0, 0});

        for (int i = 1; i <= n; i++) {

            long long x = p[i] + k;

            while (dq.size() > 1 &&
                   dq[0].get(x) >= dq[1].get(x)) {
                dq.pop_front();
            }

            dp[i] = p[i] * c[i] + 1LL * k * c[n]
                    + dq.front().get(x);

            Line curr = {-c[i], dp[i]};

            while (dq.size() > 1 &&
                   bad(dq[dq.size() - 2], dq.back(), curr)) {
                dq.pop_back();
            }

            dq.push_back(curr);
        }

        return dp[n];
    }
};
