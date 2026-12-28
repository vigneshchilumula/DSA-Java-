class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0;
        int r=0;
        int n=s.size();
unordered_map<char,int>mp;
        int ans=0;
         int maxi=0;
        while(r<n){
            mp[s[r]]++;
            maxi=max(maxi,mp[s[r]]);
            while((r-l+1)-maxi>k){
               mp[s[l]]--;
               l++;
            }
             ans=max(ans,r-l+1);
            r++;
         
        }
        return ans;
    }
};