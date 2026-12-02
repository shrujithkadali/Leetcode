
class Solution {
public:
    int myAtoi(string s) {
        int i=0, n=s.size();
        long long num=0;
        int sign=1;

        while(i<n && s[i]==' ')
            i++;

        if(i<n && (s[i]=='+' || s[i]=='-')) {
            if(s[i]=='-')
                sign=-1;
            i++;
        }

        while(i<n && isdigit((unsigned char)s[i])) {
            num=num*10+(s[i]-'0');

            long long result=num*sign;

            if(result>INT_MAX)
                return INT_MAX;

            if(result<INT_MIN)
                return INT_MIN;

            i++;
        }

        return (int)(num*sign);
    }
};
