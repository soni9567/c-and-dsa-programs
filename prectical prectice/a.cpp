#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>arr={4,2,3,9,1};
    for(int i=1;i<arr.size();i++){
        int key=arr[i];
        int j=i-1;
        while(j>=0){
            if(arr[j]>key){
                swap(arr[j],arr[j+1]);}
            j--;
        }
    }   
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }

}