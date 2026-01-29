#include <iostream>
#include <vector>
using namespace std;

void insertionSort1(int n, vector<int> arr) {
   for(int i=1;i<arr.size();i++){
    int j=i-1;
    int temp=arr[i];

    while(j>=0){
        if(arr[j]>=temp){
            arr[j+1]=arr[j];
            arr[j]=temp;
        }
        j--;
    }
   }
}


int main()
{
    vector<int> arr={5,4,3,2,1};
    

for(int i=1;i<arr.size();i++){
    int j=i-1;
    int temp=arr[i];

    while(j>=0){
        if(arr[j]>=temp){
            arr[j+1]=arr[j];
            arr[j]=temp;
        }
        j--;
    }
   }
    for(auto it:arr)cout<<it<<" ";

}