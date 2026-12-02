#include <iostream>
using namespace std;
int comparisons = 0, swaps = 0, shifts = 0;
void bubbleSort(int arr[], int n) {
    for (int pass = 0; pass < n - 1; pass++)
        for (int j = 0; j < n - 1 - pass; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int t = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = t;
                swaps++;
            }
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
        if (!swapped) break;
    }
}
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[minIndex]) minIndex = j;
        }
        if (minIndex != i) {
            int t = arr[i]; arr[i] = arr[minIndex]; arr[minIndex] = t;
            swaps++;
        }
    }
}
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0) {
            comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                shifts++;
                j--;
            } else break;
        }
        arr[j + 1] = key;
    }
}
int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        comparisons++;
        if (arr[j] <= pivot) {
            i++;
            int t = arr[i]; arr[i] = arr[j]; arr[j] = t;
            swaps++;
        }
    }
    int t = arr[i + 1]; arr[i + 1] = arr[high]; arr[high] = t;
    swaps++;
    return i + 1;
}
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);
        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}
void sortBy(int algo, int arr[], int n) {
    if (algo == 1) bubbleSort(arr, n);
    if (algo == 2) bubbleSortOptimized(arr, n);
    if (algo == 3) selectionSort(arr, n);
    if (algo == 4) insertionSort(arr, n);
    if (algo == 5) quickSort(arr, 0, n - 1);
}
bool isSorted(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        if (arr[i] > arr[i + 1]) return false;
    return true;
}
int main() {
    const char* names[6] = {"", "Bubble", "Bubble Optimized", "Selection", "Insertion", "Quick"};
    // comparison counts
    int tests[3][5] = {
        {6, 2, 4, 5, 1},
        {1, 2, 4, 5, 6},
        {6, 5, 4, 2, 1}
    };
    const char* testNames[3] = {"Mixed", "Sorted", "Reverse"};
    for (int t = 0; t < 3; t++) {
        cout << "\n" << testNames[t] << ":\n";
        for (int algo = 1; algo <= 5; algo++) {
            int arr[5];
            for (int i = 0; i < 5; i++) arr[i] = tests[t][i];  // fresh copy
            comparisons = swaps = shifts = 0;
            sortBy(algo, arr, 5);
            cout << names[algo] << " -> comparisons: " << comparisons
                 << ", swaps: " << swaps << ", shifts: " << shifts << endl;
        }
    }
    cout << "\nCorrectness tests:\n";
    for (int algo = 1; algo <= 5; algo++) {
        int x[5] = {4, -1, 4, 2, -1};
        int y[1] = {7};
        int z[1] = {0}; 
        sortBy(algo, x, 5);
        sortBy(algo, y, 1);
        sortBy(algo, z, 0);  
        cout << names[algo] << ": repeated/negative = "
             << (isSorted(x, 5) ? "sorted" : "NOT sorted")
             << ", single = " << (isSorted(y, 1) ? "sorted" : "NOT sorted")
             << ", empty = ok" << endl;
    }
    return 0;
}