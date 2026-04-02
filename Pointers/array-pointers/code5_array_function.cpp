#include <iostream>
using namespace std;

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        cout << arr[i] << endl;
    }
}

int main() {
    int arr[3] = {7, 14, 21};
    printArray(arr, 3);
    return 0;
}