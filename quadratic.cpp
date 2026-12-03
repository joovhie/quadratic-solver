#include <cmath>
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

    if (!std::isfinite(discriminant)) {
        std::cerr << "Error: inputs are too large to compute reliably.\n";
        return 1;
    }

    std::cout << std::setprecision(10);
    std::cout << "Discriminant: " << discriminant << '\n';

    if (discriminant >= 0.0) {
        // Stable method: avoid subtracting nearly equal numbers.
        const double q = -0.5 * (b + std::copysign(std::sqrt(discriminant), b));

        // q is zero only when b == 0 and discriminant == 0, which means c == 0 too.
        const double x1 = (q != 0.0) ? q / a : 0.0;
        const double x2 = (q != 0.0) ? c / q : 0.0;

        std::cout << "x1 = " << x1 << '\n';
        std::cout << "x2 = " << x2 << '\n';
    } else {
        const double real = -b / (2.0 * a);
        const double imag = std::sqrt(-discriminant) / (2.0 * std::fabs(a));

        std::cout << "x1 = " << real << " + " << imag << "i\n";
        std::cout << "x2 = " << real << " - " << imag << "i\n";
    }

    return 0;
}