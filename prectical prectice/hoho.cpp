#include <bits/stdc++.h>
using namespace std;

int main()
{

    vector<int> arr = {2, 1, -3, -2};
    int result = 0;
    for (int i = 0; i < arr.size(); i++)
    {

        for (int j = 0; j < arr.size(); j++)
        {
            if (i != j)
            {
                if (result == 0)
                {
                    result = arr[j];
                }
                else
                {
                    result *= arr[j];
                }
            }
        }
        cout << result << ",";
        result = 0;
    }

    return 0;
}