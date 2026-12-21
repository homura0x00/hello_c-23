import std;

auto divide(double a, double b) -> std::expected<double, std::string> {
    if (b == 0.0) {
        return std::unexpected("Division by zero");
    }
    return a / b;
}

int main() {
    auto res = divide(10.0, 2.0);
    if (res) {
        std::println("Pure C++23 import std works! Result: {}", *res);
    }
    return 0;
}