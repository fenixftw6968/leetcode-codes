class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        vector<int> v;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        sort(v.begin(), v.end());

        int n = v.size();
        int ans = 0;

        while (n > k) {
            ans += v[0];
            v.erase(v.begin());
            n--;
        }

        return ans;
    }
};