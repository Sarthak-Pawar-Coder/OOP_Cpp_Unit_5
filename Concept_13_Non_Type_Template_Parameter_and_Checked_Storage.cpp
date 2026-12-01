#include <array>
#include <cstddef>
#include <iostream>
#include <stdexcept>

using namespace std;

template <typename T, size_t N = 3>
class Fixed {
    array<T, N> data{};

public:
    T& at(size_t index) {
        return data.at(index);
    }
};

int main() {
    Fixed<int> values;

    try {
        values.at(0) = 85;
        cout << values.at(0) << '\n';
        values.at(3) = 90;
    } catch (const out_of_range&) {
        cout << "Invalid index\n";
    }
}
