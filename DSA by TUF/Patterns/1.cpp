#include <iostream>
using namespace std;

int main()
{
    class Solution
    {
    public:
        void pattern1(int n)
        {
            for (int i = 1; i <= n; i++)
            {
                for (int j = 1; j <= n; j++)
                {
                    cout << "*";
                }
                cout << endl;
            }
        }
    };

    Solution s;
    s.pattern1(4);
    return 0;
}