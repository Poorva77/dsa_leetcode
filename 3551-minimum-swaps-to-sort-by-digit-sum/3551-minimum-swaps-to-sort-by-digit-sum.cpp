class Solution {
public:
    int digitSum(int n){
        int sum=0;
        while(n>0){
            sum+=n%10;
            n/=10;
        }
        return sum;
    }
    int minSwaps(vector<int>& nums){
        int n=nums.size();
        vector<pair<int,int>> arr;
        for(int i=0;i<n;i++){
            arr.push_back({digitSum(nums[i]),nums[i]});
        }
        sort(arr.begin(),arr.end());
        vector<int> pos(n);
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(int i=0;i<n;i++){
            pos[mp[arr[i].second]]=i;
        }
        vector<bool> visited(n,false);
        int ans=0;
        for(int i=0;i<n;i++){
            if(visited[i]||pos[i]==i)
                continue;
            int count=0;
            int j=i;
            while(!visited[j]){
                visited[j]=true;
                j=pos[j];
                count++;
            }
            ans+=count-1;
        }
        return ans;
    }
};