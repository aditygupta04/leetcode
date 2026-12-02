class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int n) {
        int sum = 0;
        int d = n;
        while(d != 0){
            int re = d%10;
            sum+=re;
            d/=10;
        }
        if(n%sum == 0) return sum;

        return -1;
    }
};