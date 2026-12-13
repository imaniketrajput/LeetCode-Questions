class Solution {

public:

    char shift(char ch, char num)
    {
        return ch + (num - '0');
    }

    string replaceDigits(string s) {
        int n = s.length();

        for(int i=0; i<n; i++)
        {
            if(i&1)
            {
                s[i] = shift(s[i-1], s[i]);
            }
        }

        return s;
    }
};