#include <iostream>
using namespace std;
void swap(int *a, int *b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
int partition(int arr[],int low,int high){
    int pivot = arr[high];
    int i = (low - 1);
    for(int j=low;j<high;j++){
        if(arr[j]<=pivot){
            i++;
            swap(&arr[i],&arr[j]);
        }
    }
    
        swap(&arr[i+1],&arr[high]);
        return (i+1);
}
void quickSort(int arr[],int low, int high){
    if(low<high){
        int pi = partition(arr,low,high);
        quickSort(arr,low,pi-1);
        quickSort(arr,pi+1,high);
    }
}
void display(int arr[], int n){
for(int i=0;i<n;i++)
cout<<"\t" << arr[i];
}
int main(){
int arr[]={4,7,8,3,1,2,9,10,5,6};
int n= sizeof(arr)/sizeof(int);
cout<<"-------------- Before sort ------------\n";
display( arr, n);
quickSort ( arr, 0, n-1);
cout<<"\n-------------- After sort -------------\n";
display(arr,n);
}