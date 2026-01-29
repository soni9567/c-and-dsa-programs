#include <iostream>
#include <windows.h>
using namespace std;

void linearsearch(int n, int arr[])
{
    int key, i;
    cout << endl
         << "enter a search element : ";
    cin >> key;
    for (i = 0; i <= n; i++)
    {
        if (arr[i] == key)
        {
            cout << endl
                 << "element found at index : " << i + 1;
            return;
        }
        if (i == n)
        {
            cout << endl
                 << "element not found ";
        }
    }
}

void binerysearch(int n, int arr[])
{
    cout << endl;
    int mid, low, high, key, temp, i, j;
    low = 0;
    high = n - 1;
    mid = (low + high) / 2;

    cout << endl
         << "first we sort a array for binary search : ";
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl
         << "enter a search element : ";
    cin >> key;

    for (i = 0; i < n; i++)
    {
        if (arr[mid] == key)
        {
            cout << endl
                 << "Element found at index : " << mid + 1;
            return;
        }
        else if (arr[mid] > key)
        {
            mid = mid - 1;
        }
        else if (arr[mid] < key)
        {
            mid = mid + 1;
        }
    }
}

int binerysearchrecrsive(int low, int high, int arr[], int key)
{
    cout << endl;
    int mid;
    if (low > high)
        return -1;

    mid = (low + high) / 2;

    if (arr[mid] == key)
    {
        return mid;
    }
    else if (arr[mid] > key)
    {
        return binerysearchrecrsive(low, mid - 1, arr, key);
    }
    else if (arr[mid] < key)
    {
        return binerysearchrecrsive(mid + 1, high, arr, key);
    }
}

void boublesort(int n, int arr[])
{
    int i, j, temp;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    cout << endl
         << "sorted array : ";
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

void insertionsort(int n, int arr[])
{
    int i, j, temp;
    for (i = 1; i < n; i++)
    {
        temp = arr[i];
        for (j = i - 1; j >= 0; j--)
        {
            if (arr[j] > temp)
            {
                arr[j + 1] = arr[j];
                arr[j] = temp;
            }
        }
    }
    cout << endl
         << "sorted array : ";
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int n, arr[10];
    cout << "Enter a array lenght : ";
    cin >> n;

    cout << endl
         << "enter a array element : \n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << endl
         << "array all element : ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    int choice;

    cout << endl
         << "1 if you want liner search ";
    cout << endl
         << "2 if you want binery search ";
    cout << endl
         << "3 if you want binary search using recursion ";
    cout << endl
         << "4 if you want bouble sorting ";
    cout << endl
         << "5 if you want insertion sorting ";

    cout << endl
         << endl
         << "Enter your choice which opertaion you want to perform array : ";
    cin >> choice;

    switch (choice)
    {
    case 1:
    {
        Sleep(500);
        system("cls");
        cout << endl
             << "your array : ";
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
        linearsearch(n, arr);
        break;
    }
    case 2:
    {
        {
            Sleep(500);
            system("cls");
            cout << endl
                 << "your array : ";
            for (int i = 0; i < n; i++)
            {
                cout << arr[i] << " ";
            }
            cout << endl;
            binerysearch(n, arr);
            break;
        }
    }
    case 3:
    {
        {
            Sleep(500);
            system("cls");
            cout << endl
                 << "your array : ";
            for (int i = 0; i < n; i++)
            {
                cout << arr[i] << " ";
            }
            cout << endl;
            int i, j, temp, key, result;
            cout << endl
                 << "first we sort a array for binary search : ";
            for (i = 0; i < n; i++)
            {
                for (j = i + 1; j < n; j++)
                {
                    if (arr[i] > arr[j])
                    {
                        temp = arr[i];
                        arr[i] = arr[j];
                        arr[j] = temp;
                    }
                }
            }
            for (i = 0; i < n; i++)
            {
                cout << arr[i] << " ";
            }
            cout << endl
                 << "enter a search element : ";
            cin >> key;
            result = binerysearchrecrsive(0, n - 1, arr, key);
            if (result != -1)
            {
                cout << endl
                     << "element found at index : " << result + 1;
            }
            else
            {
                cout << endl
                     << "element not found";
            }
            break;
        }
    }
    case 4:
    {
        Sleep(500);
        system("cls");
        cout << endl
             << "your array : ";
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
        boublesort(n, arr);
        break;
    }
    case 5:
    {
        Sleep(500);
        system("cls");
        cout << endl
             << "your array : ";
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
        insertionsort(n, arr);
        break;
    }
    }
}