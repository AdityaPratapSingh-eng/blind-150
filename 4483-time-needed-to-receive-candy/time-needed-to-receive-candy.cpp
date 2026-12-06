class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int c= numChildren+1;
        int a= numAdults;
       int t=0;
        while(c>0){
           int givenC = min(c, 8);
           c-= givenC;
           int extra= 8- givenC;

           int givenA= min(4+ extra, a);
           a-= givenA;

           extra= 4 + extra- givenA;

            givenC= min(c, extra);
              c-= givenC;
           if(c==0){
            return 5*t;
           }
          
           t++;
        }
        return -1;
    }
};