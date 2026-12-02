#include <iostream>
using namespace std;
int comparisons = 0;
void printArray(int arr[], int n, int mark) {
    for (int i = 0; i < n; i++) {
        if (i == mark) cout << "[" << arr[i] << "] ";  // pivot position
        else cout << arr[i] << " ";
    }
    cout << endl;
}
int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        comparisons++;
        if (arr[j] <= pivot) {
            i++;
            int t = arr[i]; arr[i] = arr[j]; arr[j] = t;
        }
    }
    int t = arr[i + 1]; arr[i + 1] = arr[high]; arr[high] = t;
    return i + 1;
}
void quickSort(int arr[], int low, int high, int n) {
    if (low < high) {
        int p = partition(arr, low, high);
        cout << "Pivot " << arr[p] << " at index " << p << ": ";
        printArray(arr, n, p);
        cout << "  left: " << low << " to " << p - 1
             << ", right: " << p + 1 << " to " << high << endl;
        quickSort(arr, low, p - 1, n);
        quickSort(arr, p + 1, high, n);
    }
}
void run(const char* title, int data[], int n) {
    int arr[10];
    for (int i = 0; i < n; i++) arr[i] = data[i];  // fresh copy
    comparisons = 0;
    cout << "\n" << title << endl;
    quickSort(arr, 0, n - 1, n);
    cout << "Sorted: ";
    printArray(arr, n, -1);
    cout << "Comparisons: " << comparisons << endl;
}
int main() {
    int a[5] = {6, 2, 4, 5, 3};
    int b[5] = {1, 2, 3, 4, 5};
    int c[5] = {5, 4, 3, 2, 1};
    int d[5] = {3, 3, 3, 3, 3};
    run("Quick sort {6,2,4,5,3}", a, 5);
    run("Quick sort {1,2,3,4,5}", b, 5);
    run("Quick sort {5,4,3,2,1}", c, 5);
    run("Quick sort {3,3,3,3,3}", d, 5);
    return 0;
}