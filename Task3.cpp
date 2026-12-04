// UsmanSami 545491 CS-D
#include <iostream>
#include <utility>
using namespace std;

void insertionSort(int arr[] , int n){
    int shifts = 0;
    int comparisons = 0;
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        cout<<"Key for pass "<<i<<" is : "<<key<<endl;
        int j = i-1;
        
        while (j>=0 && (comparisons++,arr[j]>key))
        {   
            cout<<arr[j]<<" is shifted to "<<arr[j+1]<<endl;
            arr[j+1] = arr[j];
            shifts++;
            j--;
            cout<<"Array after shifting: "<<endl;
            for (int i = 0; i < n; i++)
            {
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
        arr[j+1] = key;
        cout<<"Array after key insertion: "<<endl;
        for (int i = 0; i < n; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
        cout<<"----------------------------------"<<endl;
    }
    cout<<"Total Shifts : "<<shifts<<endl;
    cout<<"Total Comparisons : "<<comparisons<<endl;
    
}
int main() {
    int arr1[] = {6,2,4,5,1};
    cout<<"Insertion Sort for Array 1\n"<<endl;
    insertionSort(arr1, 5);
    cout<<"----------------------------------"<<endl;
    
    int sortedArray[] = {1,2,3,4,5};
    cout<<"Insertion Sort for Sorted Array\n"<<endl;
    insertionSort(sortedArray, 5);
    cout<<"It does not need any shifts as loop conditions are not met"<<endl;
    cout<<"----------------------------------"<<endl;
    
    int unsortedArray[] = {5,4,3,2,1};
    cout<<"Insertion Sort for Unsorted Array\n"<<endl;
    insertionSort(unsortedArray, 5);
    cout<<"----------------------------------"<<endl;
    
    int nearlySortedArray[] = {1,2,4,3,5};
    cout<<"Insertion Sort for nearly Sorted Array\n"<<endl;
    insertionSort(nearlySortedArray, 5);
    cout<<"It works well for nearly sorted array as when once loop condition fail it doesnt make further comparisons"<<endl;
    cout<<"----------------------------------"<<endl;

    return 0;
}
/*
Using arr[j] > key ensures stability because equal elements are not shifted past each other. 
When arr[j] == key, the condition is false, so the current element stays before the key, 
preserving their original relative order.
If we use arr[j] >= key, equal elements will also be shifted, potentially reversing their original order.*/