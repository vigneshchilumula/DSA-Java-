class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        
        int l=0;
        int r=0;
        int n=fruits.size();
        if(n==1) return 1;
        int ans=0;
        unordered_map<int,int>mp;
        while(r<n){
            mp[fruits[r]]++;

            while( l<r && mp.size()>2){
                mp[fruits[l]]--;
                if(mp[fruits[l]]==0) mp.erase(fruits[l]);
               //  if(mp.size()==2) ans=max(ans,r-l+1);
                l++;
            }
            if(mp.size()<=2) ans=max(ans,r-l+1);
            r++;
        }
        return ans;
    }
};