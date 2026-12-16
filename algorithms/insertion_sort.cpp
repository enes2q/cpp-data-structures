#include <iostream>
using namespace std;
void InsertionSort(int arr[],int n){
    int key,j;
    for(int i=1;i<n;i++){
        key = arr[i];
        j = i -1;
        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}
int main(){
    int arr[]={4,7,8,3,1,2,9,10,5,6};
    int n=sizeof(arr)/sizeof(int);
    InsertionSort(arr,n);

    for(int i=0;i<n;i++){
        cout<<"\t"<<arr[i];
    }
    cout<<endl;

    return 0;
}