
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long mindiff=LLONG_MAX;
        long long totalSum=0;
        long long sum=0;
        int ans=0;
        for(int i=0;i<n;i++){
            totalSum+=nums[i];
        }
        for(int i=0;i<n;i++){
            sum+=nums[i];
            long long preAvg=sum/(i+1);
            long long sufAvg=0;
            if(i!=n-1){
                sufAvg=(totalSum-sum)/(n-i-1);
            }
            long long diff=abs(preAvg-sufAvg);
            if(diff<mindiff){
                mindiff=diff;
                ans=i;
            }
        }
        return ans;
    }
};