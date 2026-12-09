class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend==divisor) return 1;
        if(dividend==INT_MIN && divisor==-1){
            return INT_MAX;
        }
        bool negtv=(divisor<0)^(dividend<0);

        long long n=abs((long long)dividend);
         long long d=abs((long long)divisor);

         long long ans=0;
         while(n>=d){
            int i=0;
            while(n>=(d<<(i+1))){
                i++;
            }
            ans+=(1LL<<i);
            n-=(d<<i);
         }
         if(negtv){
            ans=-ans;
         }
         return (int)ans;

    }
};