#include <iostream>
#include <string>
using namespace std;

int CountOdd(int* a, const int size, int i) {
    if (i >= size) return 0;
    return (a[i] % 2 != 0 ? 1 : 0) + CountOdd(a, size, i + 2);
}

template <typename T>
int CountOdd(T* a, const int size, int i) {
    if (i >= size) return 0;
    return (static_cast<int>(a[i]) % 2 != 0 ? 1 : 0) + CountOdd<T>(a, size, i + 2);
}

template <>
int CountOdd<string>(string* a, const int size, int i) {
    if (i >= size) return 0;
    return (stoi(a[i]) % 2 != 0 ? 1 : 0) + CountOdd(a, size, i + 2);
}

int main() {
    const int n = 10;
    int a[n] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    int s1 = CountOdd(a, n, 0);
    cout << "Sum(a, n) = " << s1 << endl;

    int s2 = CountOdd<int>(a, n, 0);
    cout << "Sum<int>(a, n) = " << s2 << endl;

    double b[n] = { 1.1, 2.2, 3.3, 4.3, 5.5, 6.6, 7.7, 8.8, 9.9, 10.0 };
    int s3 = CountOdd<double>(b, n, 0);
    cout << "Sum<double>(a, n) = " << s3 << endl;

    string c[n] = { "1", "2", "3", "4", "5", "6", "7", "8", "9", "10" };
    int s4 = CountOdd(c, n, 0);
    cout << "Sum<string>(a, n) = " << s4 << endl;

    return 0;
}
