class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       vector<int>mp(256, 0);
         int ans=0;
        int i=0;
        for(int j=0; j<s.size(); j++){
             mp[s[j]]++;
            
             if(mp[s[j]]>1){
                while(mp[s[j]]>1){
                    mp[s[i]]--;
                    i++;
                }
                ans= max(ans, j-i+1);
             }
             else{
                ans= max(ans,  j-i+1);
             }
        }
        return ans;
    }
};