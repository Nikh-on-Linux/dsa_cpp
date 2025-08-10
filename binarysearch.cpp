#include <iostream>
using namespace std;

void binary_search(int arr[], int element, int size)
{
    int high = size - 1;
    int low = 0;
    int mid = (high+low) / 2;

    while (true)
    {
        if(arr[mid]==element){
            cout<<"Element found at "<<mid<<endl;
            break;
        }
        if(low==mid || high == mid){
            cout<<"No element found"<<endl;
            break;
        }
        if(arr[mid]>element){
            high = mid;
            mid = (high+low)/2;
        }
        else{
            low=mid;
            mid = (high+low)/2;
        }
    }
}

int main()
{
    int arr[] = {2, 6, 12, 30, 45, 56, 70, 89};
    int size = 8;
    binary_search(arr,89,size);
    return 0;
}