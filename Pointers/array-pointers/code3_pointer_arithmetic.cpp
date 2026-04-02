#include <iostream>
using namespace std;

int main() {
    int arr[3] = {5, 10, 15};

    for(int i = 0; i < 3; i++) {
        cout << arr[i] << " == " << *(arr + i) << endl;
    }

    return 0;
}