#include <iostream>
using namespace std;
int comparisons = 0, shifts = 0;
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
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
        cout << "Key " << key << ": ";
        printArray(arr, n);
    }
}
void run(const char* title, int data[], int n) {
    int arr[10];
    for (int i = 0; i < n; i++) arr[i] = data[i];  // fresh copy
    comparisons = shifts = 0;
    cout << "\n" << title << endl;
    insertionSort(arr, n);
    cout << "Comparisons: " << comparisons << ", Shifts: " << shifts << endl;
}
int main() {
    int mixed[5]   = {6, 2, 4, 5, 1};
    int sorted[5]  = {1, 2, 4, 5, 6};
    int reverse[5] = {6, 5, 4, 2, 1};
    int nearly[5]  = {1, 2, 4, 3, 5};
    run("Mixed {6,2,4,5,1}", mixed, 5);
    run("Sorted {1,2,4,5,6}", sorted, 5);
    run("Reverse {6,5,4,2,1}", reverse, 5);
    run("Nearly sorted {1,2,4,3,5}", nearly, 5);
    return 0;
}