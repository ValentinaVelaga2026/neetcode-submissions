
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        vector<int> res;
        unordered_map<int,int> freq;
        int n = nums.size();

        vector<vector<int>> arr(n + 1);

        // Count frequencies
        for(int i = 0; i < n; i++) {
            freq[nums[i]]++;
        }

        // Place numbers into frequency buckets
        for(auto &x : freq) {
            arr[x.second].push_back(x.first);
        }

        // Traverse buckets from highest frequency
        for(int i = n; i >= 1; i--) {
            for(int num : arr[i]) {
                res.push_back(num);

                if(res.size() == k) {
                    return res;
                }
            }
        }

        return res;
    }
};
