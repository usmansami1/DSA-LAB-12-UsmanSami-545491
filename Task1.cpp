// UsmanSami 545491 CS-D
#include <iostream>
#include <utility>
using namespace std;

void bubbleSort(int arr[], int n){
    int comparisons = 0;
    int swaps = 0;
    for (int i = 0; i < n-1; i++)
    {
        for (int j = 0; j < n-1-i; j++)
        {
            comparisons++;
            if (arr[j] > arr[j+1])
            {
                swap(arr[j] , arr[j+1]);
                swaps++;
            }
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
void optimizedBubbleSort(int arr[], int n){
    int comparisons = 0;
    int swaps = 0;
    for (int i = 0; i < n-1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < n-1-i; j++)
        {
            comparisons++;
            if (arr[j] > arr[j+1])
            {
                swap(arr[j] , arr[j+1]);
                swapped = true;
                swaps++;
            }
        }
        cout<<"Pass "<<i+1<<" : ";
        for (int i = 0; i < n; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
        if (swapped == false)
        {    
            cout<<"Array is already sorted! Optimized Bubble Sort stopping early"<<endl;   
            break;
        }
    }
    cout<<"Total comparisons : "<<comparisons<<endl;
    cout<<"Total swaps : "<<swaps<<endl;
}

int main() {
    int first_arr1[] = {6,2,4,5,1};
    int first_arr2[] = {6,2,4,5,1};
    cout<<"Bubble Sort for Array 1"<<endl;
    bubbleSort(first_arr1, 5);
    cout<<"-----------------------------------"<<endl;
    cout<<"Optimized Bubble Sort for Array 1"<<endl;
    optimizedBubbleSort(first_arr2, 5);
    cout<<"-----------------------------------"<<endl;
    
    int second_arr1[] = {1,2,4,5,6};
    int second_arr2[] = {1,2,4,5,6};
    cout<<"Bubble Sort for Array 2"<<endl;
    bubbleSort(second_arr1, 5);
    cout<<"-----------------------------------"<<endl;
    cout<<"Optimized Bubble Sort for Array 2"<<endl;
    optimizedBubbleSort(second_arr2, 5);
    cout<<"-----------------------------------"<<endl;

    return 0;
}