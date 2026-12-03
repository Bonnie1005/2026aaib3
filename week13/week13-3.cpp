// week13-3.cpp
// LeetCode 50. Pow(x, n)
class Solution {
public:
    double myPow(double x, long long int n) {
        cout << "現在x:" << x << "跟n:" << n << "\n";
        if (n==0) return 1;
        if (n<0) return 1/ myPow(x, -n);
        double half = myPow(x, n/2);
        if (n%2==0) return half * half;
        else return half * x * half;
    }
};