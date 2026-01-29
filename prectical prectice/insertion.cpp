#include <bits/stdc++.h>
using namespace std;

int main()
{

    vector<int> arr = {5, 4, 3, 2, 1};

    for (int i = 1; i < arr.size(); i++)
    {
        int j = i - 1;
        int key = arr[i];
        while (j >= 0)
        {
            if (arr[j] > key)
            {
                swap(arr[j], arr[j + 1]);
            }
            j--;
        }
    }

    for (auto it : arr)
        cout << it << " ";

    return 0;
}