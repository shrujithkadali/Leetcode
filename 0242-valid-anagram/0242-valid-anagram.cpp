class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) {
            return false;
        }

        map<char,int> hm1;
        map<char,int> hm2;

        for(char c : s) {
            hm1[c]++;
        }
        for(char c : t) {
            hm2[c]++;
        }

        return hm1 == hm2;
    }
};
