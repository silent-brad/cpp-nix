/**
 * Add two numbers
 */

#include <iostream>
using std::cin;
using std::cout;

#include "math/sum.h"
#include "math/product.h"

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Sum: " << sum(a, b) << "\n";
    cout << "Product: " << product(a, b) << "\n";
    return 0;
}
