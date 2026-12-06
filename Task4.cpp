// UsmanSami 545491 CS-D
#include <iostream>
using namespace std;

int comparisons = 0;

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    
    for (int j = low; j < high; j++) {
        comparisons++;

        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);

    cout << "Array: ";
    for (int k = 0; k <= high; k++)
        cout << arr[k] << " ";

    cout << "\nPivot: " << pivot;
    cout << "\nPivot Index: " << i + 1;
    cout << "\nLeft Range: " << low << " to " << i;
    cout << "\nRight Range: " << i + 2 << " to " << high << "\n\n";

    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);

        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

void test(int arr[], int n) {
    comparisons = 0;

    quickSort(arr, 0, n - 1);

    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << "\nTotal Comparisons: " << comparisons << "\n\n";
}

int main() {
    int arr1[] = {6, 2, 4, 5, 3};
    int arr2[] = {1, 2, 3, 4, 5};
    int arr3[] = {5, 4, 3, 2, 1};
    int arr4[] = {3, 3, 3, 3, 3};

    test(arr1, 5);
    test(arr2, 5);
    test(arr3, 5);
    test(arr4, 5);

    return 0;
}