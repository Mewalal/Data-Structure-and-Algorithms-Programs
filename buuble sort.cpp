#include <iostream>
using namespace std;
int main() {
 int arr[] = {15, 13, 80, 40};
 int n = 4;
  
 cout << "Original Array: ";
 for (int i = 0; i < n; i++) cout << arr[i] << " ";
 cout << endl;
  

 for (int i = 0; i < n - 1; i++) {
 for (int j = 0; j < n - i - 1; j++) {
 if (arr[j] > arr[j + 1]) {
 int temp = arr[j];
 arr[j] = arr[j + 1];
 arr[j + 1] = temp;
 }
 }
 }
 cout << "Sorted Array: ";
 for (int i = 0; i < n; i++) cout << arr[i] << " ";
 return 0;
}