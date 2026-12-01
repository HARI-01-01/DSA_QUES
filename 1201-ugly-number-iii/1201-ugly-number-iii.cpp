class Solution {
public:
long long lcmCap(long long a,long long b,long long limit){
    long long g = gcd(a,b);
    a/=g;
    if(a>limit/b) return limit+1;
    return a*b;
}

    int nthUglyNumber(int n, int a, int b, int c) {
        long long high = 2e9;
        long long low = 1;

        long long ab = lcmCap(a,b,high);
        long long bc = lcmCap(b,c,high);
        long long ac = lcmCap(c,a,high);

        long abc = lcmCap(ab,c,high);

        while(low<high){
            long long mid = low + (high-low)/2;

            long long cnt = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;

            if(cnt>=n){
                high = mid;
            }else{
                low = mid+1;
            }
        }
        return low;
        
    }
};