#include <iostream>
using namespace std;

class Solution
{
public:
    void pattern5(int n)
    {
        for (int i = n; i >= 1; i--)
        {
            for (int j = 1; j <= i; j++)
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
    s.pattern5(4);
    return 0;
}