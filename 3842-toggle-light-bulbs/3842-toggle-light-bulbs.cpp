class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> freq;

        for(int bul: bulbs)
        {
            freq[bul]++;
        }

        vector<int> ans;

        for(auto p : freq)
        {
            if(p.second < 2 || (p.second & 1))
            {
                ans.push_back(p.first);
            }
        }

        return ans;
    }
};