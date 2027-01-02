class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1;
        int second = -1;

        for(int i = 0; i < s.size(); i++) {
            if(isdigit(s[i])) {
                int num = s[i] - '0';

                if(num > maxi) {
                    second = maxi;
                    maxi = num;
                }
                else if(num < maxi && num > second) {
                    second = num;
                }
            }
        }

        return second;
    }
};