class Solution {
public:
    int flipLights(int n, int presses) {
        set<string> st;

        n = min(n, 6);

        for (int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            // Check whether this combination is possible
            if (cnt > presses || (presses - cnt) % 2 != 0) {
                continue;
            }

            string s = "";

            for (int i = 1; i <= n; i++) {

                int bulb = 1;

                if (mask & 1)
                    bulb ^= 1;

                if ((mask & 2) && i % 2 == 0)
                    bulb ^= 1;

                if ((mask & 4) && i % 2 == 1)
                    bulb ^= 1;

                if ((mask & 8) && i % 3 == 1)
                    bulb ^= 1;

                s += (bulb + '0');
            }

            st.insert(s);
        }

        return st.size();
    }
};