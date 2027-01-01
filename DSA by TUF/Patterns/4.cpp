#include <iostream>
using namespace std;

int main()
{
    class Solution
    {
    public:
        void pattern4(int n)
        {
            for (int i = 1; i <= n; i++)
            {
                for (int j = 1; j <= i; j++)
                {
                    cout << i;
                }
                cout << endl;
            }
        }
    };

    Solution s;
    s.pattern4(4);
    return 0;
}