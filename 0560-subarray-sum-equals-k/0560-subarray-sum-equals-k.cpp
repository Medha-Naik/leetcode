class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        mp[0] = 1;
        int n = nums.size();
        int cnt = 0;
        int prev = 0;
        for(int i = 0; i<n; i++)
        {
            prev += nums[i];
            int req= prev-k;
            if(mp.find(req)!=mp.end())cnt+= mp[req];
            mp[prev]++;
        }
        return cnt;
    }
};