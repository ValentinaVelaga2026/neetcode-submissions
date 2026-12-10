class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        int n= nums.size();
        int p = 1;
        int zeroCount=0;
        vector<int>res(n);
        for(int i= 0; i < n ; i++)
        {
            if(nums[i] == 0)
            {
                zeroCount++;
            }
            else{
                p = p * nums[i];
            }
        }

        if(zeroCount > 1)
        {
            return vector<int>(nums.size(),0);
        }

        for(int i = 0; i < n ; i++){
            if(zeroCount>0)
            {
                res[i] = (nums[i] == 0)? p : 0;
            }
            else{
                res[i] = p/nums[i];
            }
        }
        return res;
    }
};
