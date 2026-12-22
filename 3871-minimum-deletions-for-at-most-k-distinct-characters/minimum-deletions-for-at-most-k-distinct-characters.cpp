class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for(char ch : s) {
            freq[ch - 'a']++;
        }

        vector<int> arr;

        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                arr.push_back(freq[i]);
            }
        }

        if(arr.size() <= k) {
            return 0;
        }

        sort(arr.begin(), arr.end());

        int ans = 0;
        int n = arr.size();

        for(int i = 0; i < n - k; i++) {
            ans += arr[i];
        }

        return ans;
    }
};