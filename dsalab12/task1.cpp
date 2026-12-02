#include <iostream>
using namespace std;
int comparisons = 0, swaps = 0;
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}
void bubbleSort(int arr[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        for (int j = 0; j < n - 1 - pass; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int t = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = t;
                swaps++;
            }
        }
        cout << "Pass " << pass + 1 << ": ";
        printArray(arr, n);
    }
}
void bubbleSortOptimized(int arr[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - pass; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int t = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = t;
                swaps++;
                swapped = true;
            }
        }
        cout << "Pass " << pass + 1 << ": ";
        printArray(arr, n);
        if (!swapped) break;  // no swaps, so stop
    }
}
void run(const char* title, int data[], int n, bool optimized) {
    int arr[10];
    for (int i = 0; i < n; i++) arr[i] = data[i];  // fresh copy
    comparisons = swaps = 0;
    cout << "\n" << title << endl;
    if (optimized) bubbleSortOptimized(arr, n);
    else bubbleSort(arr, n);
    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl;
}
int main() {
    int a[5] = {6, 2, 4, 5, 1};
    int b[5] = {1, 2, 4, 5, 6};
    run("Normal bubble, {6,2,4,5,1}", a, 5, false);
    run("Optimized bubble, {6,2,4,5,1}", a, 5, true);
    run("Normal bubble, {1,2,4,5,6}", b, 5, false);
    run("Optimized bubble, {1,2,4,5,6}", b, 5, true);
    return 0;
}