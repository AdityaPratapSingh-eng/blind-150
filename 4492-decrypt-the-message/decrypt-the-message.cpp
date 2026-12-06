class Solution {
public:
    string decryptMessage(string s) {
        int n= s.size();
             string ans="";
        int i=0;
        while(i<n){
            int j=i;

            while(j<n && s[j]!= ' '){
                j++;
            }

           int k=i;
           while(k<n && s[k]!= '#'){
            k++;
           }
           int key= stoi(s.substr(k+1, j-k-1));
               key= key%26;
             for(int ch=i; ch<k; ch++){
                char c= s[ch];
                ans+= 'a'+ (c-'a'- key +  26)%26;
        }
           if(j<n){
            ans+=' ';
           }
           i= j+1;
        }

        return ans;
    }
};