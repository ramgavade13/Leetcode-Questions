
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if (n > m) return false;

        vector<int> pref(n + 1, -1);
        vector<int> suff(n + 1, -1);

        // Match prefix of s from left to right
        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) {
                j++;
            }

            if (j == m) break;

            pref[i + 1] = j;
            j++;
        }

        // Already a subsequence
        if (pref[n] != -1) return true;

        // Match suffix of s from right to left
        j = m - 1;
        suff[n] = m;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j < 0) break;

            suff[i] = j;
            j--;
        }

        // Try replacing each character of s
        for (int i = 0; i < n; i++) {
            bool leftOK = (i == 0 || pref[i] != -1);
            bool rightOK = (i == n - 1 || suff[i + 1] != -1);

            if (leftOK && rightOK &&
                pref[i] + 1 < suff[i + 1]) {
                return true;
            }
        }

        return false;
    }
};
