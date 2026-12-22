class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string, int> mp1;
        unordered_map<string, int> mp2;

        for(string str: words1)
        {
            mp1[str]++;
        }

        for(string str: words2)
        {
            mp2[str]++;
        }

        int count = 0;

        for(auto entry: mp2)
        {
            string word = entry.first;

            if(mp1.count(word) != 0)
            {
                if(mp1[word] < 2 && entry.second < 2)
                {
                    count++;
                }
            }
        }

        return count;
    }
};