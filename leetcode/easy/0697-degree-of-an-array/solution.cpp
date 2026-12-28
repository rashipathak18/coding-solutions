class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, int> freq, first, last;

        for(int i = 0; i < nums.size(); i++) {
            int x = nums[i];

            if(first.find(x) == first.end())
                first[x] = i;

            last[x] = i;
            freq[x]++;
        }

        int degree = 0;
        int ans = nums.size();

        for(auto it : freq) {
            degree = max(degree, it.second);
        }

        for(auto it : freq) {
            if(it.second == degree) {
                ans = min(ans, last[it.first] - first[it.first] + 1);
            }
        }

        return ans;
    }
};