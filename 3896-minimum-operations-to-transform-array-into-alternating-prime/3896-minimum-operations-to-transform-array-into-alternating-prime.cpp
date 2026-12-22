class Solution {
public:
    bool prime(int x)
    {
        if(x<2) return false;

        for(int i=2; i*i <= x; i++)
        {
            if(x%i == 0) return false;
        }

        return true;
    }

    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int count = 0;

        for(int i=0; i<n; i++)
        {
            int x = nums[i];
            if(i%2==0)
            {
                while(!prime(x)){
                    x++;
                    count++;
                }
            }
            else{
                while(prime(x))
                {
                    x++;
                    count++;
                }
            }
        }

        return count;
    }
};