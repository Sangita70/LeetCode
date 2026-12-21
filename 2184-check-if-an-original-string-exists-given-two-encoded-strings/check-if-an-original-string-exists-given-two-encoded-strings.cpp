class Solution {
public:
    int n, m;
    string a, b;
    unordered_set<string> vis;

    bool dfs(int i, int j, int diff) {
        string key = to_string(i) + "," + to_string(j) + "," + to_string(diff);

        if (vis.count(key)) return false;
        vis.insert(key);

        if (i == n && j == m) {
            return diff == 0;
        }

        // Read numbers from s1
        int num = 0;
        for (int k = i; k < n && isdigit(a[k]); k++) {
            num = num * 10 + (a[k] - '0');

            if (dfs(k + 1, j, diff + num))
                return true;
        }

        // Read numbers from s2
        num = 0;
        for (int k = j; k < m && isdigit(b[k]); k++) {
            num = num * 10 + (b[k] - '0');

            if (dfs(i, k + 1, diff - num))
                return true;
        }

        // Both current characters are letters
        if (diff > 0 && j < m && isalpha(b[j])) {
            if (dfs(i, j + 1, diff - 1))
                return true;
        }
        else if (diff < 0 && i < n && isalpha(a[i])) {
            if (dfs(i + 1, j, diff + 1))
                return true;
        }
        else if (diff == 0 && i < n && j < m &&
                 a[i] == b[j] &&
                 isalpha(a[i]) && isalpha(b[j])) {
            if (dfs(i + 1, j + 1, 0))
                return true;
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        n = a.size();
        m = b.size();
        vis.clear();

        return dfs(0, 0, 0);
    }
};