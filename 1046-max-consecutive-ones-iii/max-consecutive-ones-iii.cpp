class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int ans=0;
        int l=0;
        int r=0;
        int n=nums.size();
        while(k>0 && r<n){
            if(nums[r]==0) k--;
            r++;
        }
        ans=max(ans,r-l);

        while(r<n){
          
            while(nums[r]==0 && k<=0 ){
                if(nums[l]==0){
                    l++;
                    break;
                }else{
                    l++;
                }
            }
            r++;
            ans=max(ans,r-l);
        }
        return ans;
        
    }
};