#include <iostream>
#include <conio.h>
#include <cmath>
using namespace std;
class Prime
{
public:
    bool isprime(int n)
    {
        if (n <= 1)
        {
            return false;
        }
        if (n == 2)
        {
            return true;
        }
        if (n % 2 == 0)
        {
            return false;
        }
        int maxDivisor = sqrt(n) + 1;
        for (int d = 3; d <= maxDivisor; d += 2)
        {
            if (n % d == 0)
            {
                return false;
            }
        }
        return true;
    }
};
int main()
{
    int num;
    cin >> num;
    Prime p;

    cout<<(p.isprime(num)?to_string(num)+"is prime":to_string(num)+"is not prime")<<endl;
    p.isprime(num)?cout<<num<<"isprime\n":cout<<num<<"isnot prime\n";
}