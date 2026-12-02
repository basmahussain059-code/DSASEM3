// Task 2: Selection sort
#include <iostream>
using namespace std;
int comparisons = 0, swaps = 0;
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[minIndex]) minIndex = j;
        }
        if (minIndex != i) {  // swap only if needed
            int t = arr[i]; arr[i] = arr[minIndex]; arr[minIndex] = t;
            swaps++;
        }
        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }
}
void run(const char* title, int data[], int n) {
    int arr[10];
    for (int i = 0; i < n; i++) arr[i] = data[i];  // fresh copy
    comparisons = swaps = 0;
    cout << "\n" << title << endl;
    selectionSort(arr, n);
    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl;
}
int main() {
    int a[5] = {6, 2, 4, 5, 1};
    int b[5] = {1, 2, 4, 5, 6};
    run("Selection sort, {6,2,4,5,1}", a, 5);
    run("Selection sort, {1,2,4,5,6}", b, 5);
    return 0;
}