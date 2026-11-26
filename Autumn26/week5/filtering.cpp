#include <iostream>
#include <vector>

int main() {
    int n, num, t;
    std::vector<int> v;
    std::cout << "Enter the size of the vector: " << std::endl;
    std::cin >> n;
    for (int i = 1; i <= n; i++) {
        std::cout << "Enter a number to add to the vector... " << std::endl;
        std::cin >> num;
        v.push_back(num);
    }
    std::cout << "Enter a number to search for lower values in the vector: " << std::endl;
    std::cin >> t;
    for (int i = 0; i < n; i++) {
        if (v.at(i) < t) {
            std::cout << v.at(i) << std::endl;
        }
    }
}