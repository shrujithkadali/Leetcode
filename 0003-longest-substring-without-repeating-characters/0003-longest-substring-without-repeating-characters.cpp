
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int last[256];
        fill(last,last+256,-1);

        int left=0;
        int maxi=0;

        for(int right=0;right<s.size();right++) {
            unsigned char c=s[right];

            if(last[c]>=left)
                left=last[c]+1;

            last[c]=right;
            maxi=max(maxi,right-left+1);
        }

        return maxi;
    }
};
