
class Solution {
public:
    bool buddyStrings(string s, string goal) {
        int n = s.size();

        if (s.size() != goal.size())
            return false;

        if (s == goal) {
            vector<int> freq(26, 0);

            for (char ch : s) {
                freq[ch - 'a']++;

                if (freq[ch - 'a'] > 1)
                    return true;
            }

            return false;
        }

        vector<int> diff;

        for (int i = 0; i < n; i++) {
            if (s[i] != goal[i]) {
                diff.push_back(i);
            }
        }

        if (diff.size() != 2)
            return false;

        int i = diff[0];
        int j = diff[1];

        return s[i] == goal[j] && s[j] == goal[i];
    }
};
