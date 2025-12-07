#include <iostream>
using namespace std;
int main() {
 int arr[] = {12, 11, 13, 5, 6};
 int n = 5;
 cout << "Original Array: ";
 for (int i = 0; i < n; i++) cout << arr[i] << " ";
 cout << endl;
 // Insertion Sort directly in main
 for (int i = 1; i < n; i++) {
 int key = arr[i]; // current element
 int j = i - 1;
 // shift larger elements to right
 while (j >= 0 && arr[j] > key) {
 arr[j + 1] = arr[j];
 j--;
 }
 arr[j + 1] = key; // insert key at correct position
 }
 cout << "Sorted Array: ";
 for (int i = 0; i < n; i++) cout << arr[i] << " ";
 return 0;
}