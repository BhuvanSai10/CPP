#include <iostream>
using namespace std;

class Box {
private:
    int* arr;
    int size;

public:
    // Constructor
    Box(int size = 5) {
        this->size = size;
        arr = new int[size];

        for (int i = 0; i < size; i++) {
            arr[i] = i + 1;
        }

        cout << "Constructor" << endl;
    }

    // Copy Constructor (Deep Copy)
    Box(const Box& other) {
        size = other.size;
        arr = new int[size];

        for (int i = 0; i < size; i++) {
            arr[i] = other.arr[i];
        }

        cout << "Copy Constructor" << endl;
    }

    // Copy Assignment Operator
    Box& operator=(const Box& other) {
        cout << "Copy Assignment" << endl;

        if (this != &other) {
            delete[] arr;

            size = other.size;
            arr = new int[size];

            for (int i = 0; i < size; i++) {
                arr[i] = other.arr[i];
            }
        }

        return *this;
    }

    // Move Constructor
    Box(Box&& other) noexcept {
        arr = other.arr;
        size = other.size;

        other.arr = nullptr;
        other.size = 0;

        cout << "Move Constructor" << endl;
    }

    // Move Assignment Operator
    Box& operator=(Box&& other) noexcept {
        cout << "Move Assignment" << endl;

        if (this != &other) {
            delete[] arr;

            arr = other.arr;
            size = other.size;

            other.arr = nullptr;
            other.size = 0;
        }

        return *this;
    }

    // Destructor
    ~Box() {
        delete[] arr;
        cout << "Destructor" << endl;
    }

    // Display
    void display() const {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {

    cout << "Creating A" << endl;
    Box A;

    cout << "\nCopy Constructor" << endl;
    Box B = A;

    cout << "\nCopy Assignment" << endl;
    Box C;
    C = A;

    cout << "\nMove Constructor" << endl;
    Box D = std::move(A);

    cout << "\nMove Assignment" << endl;
    Box E;
    E = std::move(B);

    cout << "\nDisplay D" << endl;
    D.display();

    cout << "\nDisplay E" << endl;
    E.display();

    return 0;
}