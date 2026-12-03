#include <complex>
#include <iomanip>
#include <iostream>

int main() {
    double a;
    double b;
    double c;

    std::cout << "Solve ax^2 + bx + c = 0\n";
    std::cout << "Enter a, b, and c: ";

    if (!(std::cin >> a >> b >> c)) {
        std::cerr << "Error: please enter three valid numbers.\n";
        return 1;
    }

    if (a == 0.0) {
        std::cerr << "Error: a must not be zero; this is not a quadratic equation.\n";
        return 1;
    }

    const double discriminant = b * b - 4.0 * a * c;
    const std::complex<double> squareRoot =
        std::sqrt(std::complex<double>(discriminant, 0.0));
    const std::complex<double> denominator(2.0 * a, 0.0);
    const std::complex<double> firstRoot =
        (-b + squareRoot) / denominator;
    const std::complex<double> secondRoot =
        (-b - squareRoot) / denominator;

    std::cout << std::setprecision(10);
    std::cout << "Discriminant: " << discriminant << '\n';
    std::cout << "x1 = " << firstRoot << '\n';
    std::cout << "x2 = " << secondRoot << '\n';

    return 0;
}
