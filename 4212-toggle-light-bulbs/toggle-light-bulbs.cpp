class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>mp(101, 0);
        vector<int>ans;
        for(int i=0; i<bulbs.size(); i++){
            mp[bulbs[i]]++;
        }
        for(int i=1; i<=100; i++){
             
            
                if(mp[i]%2==1){
                       ans.push_back(i);
                }
               
                
            
        }
        return ans;
    }
};