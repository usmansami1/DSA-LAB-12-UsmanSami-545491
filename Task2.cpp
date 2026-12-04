// UsmanSami 545491 CS-D
#include <iostream>
#include <utility>
using namespace std;

void selectionSort(int arr[] , int n){
    int comparisons = 0;
    int swaps = 0;
    for (int i = 0; i < n-1; i++)
    {
        int minIndex = i;
        for (int j = i+1; j < n; j++)
        {
            comparisons++;
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        if (minIndex != i)
        {
            swap(arr[i] , arr[minIndex]);
            swaps++;
        }
        cout<<"Pass "<<i+1<<" : ";
        for (int i = 0; i < n; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;   
    }
    cout<<"Total comparisons : "<<comparisons<<endl;
    cout<<"Total swaps : "<<swaps<<endl;
}
int main() {
    int arr1[] = {6,2,4,5,1};
    cout<<"Selection Sort for Array 1"<<endl;
    selectionSort(arr1, 5);
    cout<<"-----------------------------------"<<endl;

    int arr2[] = {1,2,4,5,6};
    cout<<"Selection Sort for Array 2"<<endl;
    selectionSort(arr2, 5);
    cout<<"-----------------------------------"<<endl;

    return 0;
}