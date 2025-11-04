#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "ukr");
    cout << "1 задание\n";
    int arr1[10], arr2[5], arr3[5];

    cout << "введiть 10 елементiв масива:\n";
    for (int i = 0; i < 10; i++) {
        cin >> arr1[i];
    }

    for (int i = 0; i < 5; i++) {
        arr2[i] = arr1[i];
    }
    for (int i = 0; i < 5; i++) {
        arr3[i] = arr1[i + 5];
    }

    cout << "\nперший масив (arr2): ";
    for (int i = 0; i < 5; i++) cout << arr2[i] << " ";

    cout << "\nдругий масив (arr3): ";
    for (int i = 0; i < 5; i++) cout << arr3[i] << " ";

    cout << "\n\n2 задание\n";
    int A[5], B[5], C[5];
    cout << "введiть 5 елементiв масива a:\n";
    for (int i = 0; i < 5; i++) cin >> A[i];
    cout << "введiть 5 елементiв масива b:\n";
    for (int i = 0; i < 5; i++) cin >> B[i];

    for (int i = 0; i < 5; i++) {
        C[i] = A[i] + B[i];
    }

    cout << "\nрезультат масива (c = a + b): ";
    for (int i = 0; i < 5; i++) cout << C[i] << " ";

    cout << endl;
    return 0;
}