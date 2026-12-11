class Solution {
public:
    vector<int> productExceptSelf(vector<int>& num) {

        int n = num.size();
        vector<int> res(n,0) ;
        vector<int> preMul(n);
        vector<int> suffixMul(n);

        preMul[0] = suffixMul[n-1] = 1;

        //prefix multiplication
        for(int i = 1; i <  n ; i++)
        {
            preMul[i] = preMul[i-1] * num[i-1];
          
        }

        //suffix multiplication
        for(int i = n-2; i >=0   ; i--)
        {
            suffixMul[i] = suffixMul[i+1]*num[i+1];
            
        }

        for(int i = 0 ; i < n ; i++)
        {
            res[i] = preMul[i]*suffixMul[i];
        }

        return res;

    }
};
