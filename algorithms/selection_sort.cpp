#include <iostream>
using namespace std;
void swap(int *a,int *b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
void Selection_Sort(int arr[],int n){
    int min_index;
    int temp;
    for(int i=0;i<n+1;i++){
        min_index=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min_index])
                min_index=j;
        }
        swap(&arr[i],&arr[min_index]);

    }

}

int main(){
    int arr[]={123,43,12421,43242,124124,352523,234342,142124,34234,124142,324324,124214};
    int n=sizeof(arr)/sizeof(int);
    Selection_Sort(arr,n);

    for(int i=0;i<n;i++){
        cout<<"\t"<<arr[i];
    }

    return 0;
}