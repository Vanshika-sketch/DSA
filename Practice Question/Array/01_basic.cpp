#include <iostream>
using namespace std;
int main(){

    // iterating an array element using for loop
    int arr[5]={2,3,4,5,7};
    for (int i = 0; i < 5; i++)
    {
        cout<<arr[i]<<endl;
    }


    // operations on array elements
    // accesing array elements
    cout<<arr[3]<<endl;
    cout<<arr[4]<<endl;
    //updating
    arr[4]=55;
    cout<<arr[4]<<endl;
    for (int i = 0; i < 5; i++)
    {
        cout<<arr[i]<<endl;
    }
    // traversing
     for (int i = 0; i < 5; i++)
    {
        cout<<arr[i]<<" "<<endl;
    }

    // size of
    char arr1[]= {'a','b','c','d','f'};
    cout<<"Size of arr1[0]: "<<sizeof(arr1[0])<<endl;
    //size  of an array
    cout<< "size of arr1: "<<sizeof(arr1)<<endl;
    //length of an array
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"Length of an array: "<<n<<endl;

    


    return 0;
}