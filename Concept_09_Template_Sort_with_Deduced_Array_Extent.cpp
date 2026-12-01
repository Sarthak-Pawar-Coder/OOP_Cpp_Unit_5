#include <algorithm>
#include <cstddef>
#include <iostream>

using namespace std;

template <typename T, size_t N>
void sortValues(T (&values)[N]) {
    sort(values, values + N);
}

int main() {
    int values[]{3, 1, 2};
    double readings[]{2.5, 1.5};

    sortValues(values);
    sortValues(readings);

    for (int value : values) {
        cout << value << ' ';
    }
    cout << '\n';

    for (double reading : readings) {
        cout << reading << ' ';
    }
    cout << '\n';
}
