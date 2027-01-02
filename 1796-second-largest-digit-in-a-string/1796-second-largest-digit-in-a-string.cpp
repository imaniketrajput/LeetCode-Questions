class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1;
        int secMax = -1;

        for(char ch: s)
        {
            if(isdigit(ch))
            {
                int num = ch - '0';

                if(num > maxi)
                {
                    secMax = maxi;
                    maxi = num;
                }
                else if(num < maxi && num > secMax)
                {
                    secMax = num;
                }
            }
        }

        return secMax;
    }
};