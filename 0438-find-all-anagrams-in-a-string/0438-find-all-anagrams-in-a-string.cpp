class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;

        if (p.size() > s.size())
            return ans;

        array<int, 26> a = {0}, b = {0};

        for (char c : p)
            a[c - 'a']++;

        int k = p.size();

        for (int i = 0; i < s.size(); i++) {
            b[s[i] - 'a']++;

            if (i >= k)
                b[s[i - k] - 'a']--;

            if (a == b)
                ans.push_back(i - k + 1);
        }

        return ans;
    }
};