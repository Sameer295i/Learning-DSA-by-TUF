#include <iostream>
using namespace std;

class Solution
{
public:
    void pattern8(int n)
    {
        for (int i = n; i >= 1; i--)
        {
            for (int j = 1; j <= n - i; j++)
            {
                cout << " ";
            }
            for (int k = 1; k <= 2 * i - 1; k++)
            {
                cout << "*";
            }
            cout << endl;
        }
    }
};

int main()
{
    Solution s;
    s.pattern8(4);
    return 0;
}