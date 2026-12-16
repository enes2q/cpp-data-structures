#include <iostream>
#include <math.h>
using namespace std;
#define size 7
int arr[size];
void init(){
    for(int i=0;i<size;i++){
        arr[i]=-1;
    }
}
void insert(int value){
    int key= abs(value%size);
    if(arr[key]==-1)
        arr[key]=value;
    else
        cout<<"İndex full";

}
void deletion(int value){
    int key= abs (value%size);
    if(arr[key]==value)
        arr[key]=-1;
    else
        cout<<"İndex empty";
}
void search(int value){
    int key = abs (value%size);
    if(arr[key]==value)
        cout<<"Found at "<<key<<"index ";
    else
        cout<<"Couldn found";
}
void print(){
    for(int i=0;i<size;i++)
        cout<<"\t"<<arr[i];
}
int main(){
init();
insert(12); //key = 12 % 7 ==> 5
insert(-3); //key = -3 % 7 ==> -3
insert(21); //key = 21 % 7 ==> 0
insert(2); //key = 2 % 7 ==> 2
insert(5); //key = 5 % 7 ==> 5 (collision)
cout<<"\n------- Hash table after insert -------\n";
print();
cout<<"\n------- Hash table after delete -------\n";
deletion(-3);
print();
cout<<"\n------- Search inside Hash table -------\n";
search(-3);
search(21);
}