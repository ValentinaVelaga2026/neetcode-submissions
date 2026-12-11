class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if(nums.size() == 0)
        {
            return 0;
        }

        //sorting the vector
        sort(nums.begin(),nums.end());
        int max = 1;
        int l = 0;
        int p = 0;
        int r = l+1;

        while (l<=r && p<=r && r < nums.size() && l < nums.size() && p < nums.size())
        {
            if(nums[p]+ 1 == nums[r])
            {
                p++;
                r++;
            }
            else if ( nums[p] == nums[r])
            {
                nums.erase(nums.begin()+p);

            }
            else if( nums[p] + 1 < nums[r])
            {
                if(max < (r - l))
                {
                    max = (r - l);
                }

                l = r;
                p = r;
                r++;
            }


        }
        if(max < (r - l))
        {
            max = (r - l);
        }

        return max;
        
    }
};
