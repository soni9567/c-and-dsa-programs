#include <iostream>
using namespace std;
int main()
{
    int n, i, j, num, mid, value,value2,arr[100];
    cout << "Enter a Array size : ";
    cin >> n;

    for (i = 0; i < n; i++)
    {
        cout << "Enter Array " << i + 1 << " Element : ";
        cin >> arr[i];
    }
    cout << "\nArray all Element : \n ";
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    // isertion in last
    cout << "\nEnter a number to add Element in Last  : ";
    cin >> num;

    arr[n] = num;
    n++;

    cout << "After add new Element Array : ";
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    // insertion in mid

    cout << "\nEnter a mid : ";
    cin >> mid;

    cout << "Enter a value to add : ";
    cin >> value;

    int lftIndex = -1;

    for (i = 0; i < n; i++)
    {
        if (arr[i] == mid)
        {
            lftIndex = i;
            break;
        }
    }
    
    for(j=n-1;j>lftIndex;j--){
        arr[j+1]=arr[j];
        
    }
    
    arr[lftIndex+1]=value;

    cout <<"left index  "<< lftIndex << endl;

    cout << "After add new Element in Mid  : ";
    for (i = 0; i < n+1; i++)
    {
        cout << arr[i] << " ";
    }

    // insertion in first

    cout<<"\nEnter a value for first insertion : ";
    cin>>value2;

    for(i=n;i>=0;i--)
    {
        arr[i+1]=arr[i];
    }
    arr[0]=value2;
    n++;

    cout<<"after a first insertion Array :\n";

    for (i = 0; i < n+1; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}