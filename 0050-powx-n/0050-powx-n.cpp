class Solution {
public:
    double myPow(double x, int n) {
        if(n==0) return 1;
        if(n==1) return x;
        if(n==-1) return 1/x;

        if(n>1) {
            if(n%2==0)
            return (x*x)*myPow(x*x,(n/2)-1);
            else
            return x*myPow(x,n-1);
        }
        if(n<0) {
            if(n%2==0)
            return (1/(x*x))*myPow(x*x,(n/2)+1);
            else
            return (1/x)*myPow(x,n+1);
        }
        return 0;
    }
};