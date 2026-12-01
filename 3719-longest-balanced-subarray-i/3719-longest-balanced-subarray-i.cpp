
class Solution {
public:
    int longestBalanced(vector<int>& nums) {
        int maxLen = 0;
        for(int i=0; i<nums.size(); i++) {  //here instead of int even and int odd, we used set for stoiring DISTINCT
            unordered_set<int> even, odd;
            for(int j=i; j<nums.size(); j++) {
                if(nums[j] % 2 == 0)
                    even.insert(nums[j]);
                else
                    odd.insert(nums[j]);
                if(even.size() == odd.size()) {
                    maxLen = max(maxLen, j-i+1);
                }
            }
        }
        return maxLen;
    }
};
