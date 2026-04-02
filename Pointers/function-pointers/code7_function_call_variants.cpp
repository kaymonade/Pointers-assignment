#include <iostream>
using namespace std;

int add(int a) {
    return a + 10;
}

int main() {
    int (*ptr)(int) = add;

    cout << ptr(5) << endl;
    cout << (*ptr)(5) << endl;

    return 0;
}