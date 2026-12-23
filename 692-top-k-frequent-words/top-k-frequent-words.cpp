class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string , int>mp;
  int kt=k;
        for(string a: words){
             mp[a]++;
        } 
          auto cmp= [](pair<int, string>a, pair<int, string>b){
                if(a.first==b.first){
                 return    a.second < b.second;
                }
                else{
                  return    a.first >b.first;
                }
          };

    priority_queue<pair<int, string>, vector<pair<int, string>>, decltype(cmp)>pq(cmp);

        for(auto & a: mp){
             pq.push({a.second, a.first});
             if(pq.size()>k){
                pq.pop();
             }
        }
           vector<string>ans(k);
         for(int i=k-1; i>=0; i--){
              ans[i]= pq.top().second;
                pq.pop();
         }
        return ans;
     
    }
};