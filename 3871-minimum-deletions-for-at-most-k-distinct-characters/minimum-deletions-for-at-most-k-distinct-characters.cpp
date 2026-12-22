
class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        vector<int> v;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        if (v.size() <= k) {
            return 0;
        }

        
        sort(v.begin(), v.end());

        int ans = 0;
        int remove = v.size() - k;

       
        for (int i = 0; i < remove; i++) {
            ans += v[i];
        }

        return ans;
    }
};
