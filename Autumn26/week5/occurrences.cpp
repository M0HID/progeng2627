#include <iostream>
#include <vector>

int main() {
    int n, num, t, count = 0;
    std::vector<int> v;
    std::vector<int> indeces;
    std::cout << "Enter the size of the vector: " << std::endl;
    std::cin >> n;
    for (int i = 1; i <= n; i++) {
        std::cout << "Enter a number to add to the vector... " << std::endl;
        std::cin >> num;
        v.push_back(num);
    }
    std::cout << "Enter a number to search for occurences in the vector: " << std::endl;
    std::cin >> t;
    for (int i = 0; i < n; i++) {
        if (v.at(i) == t) {
            count++;
            indeces.push_back(i);
        }
    }
    std::cout << "There are " << count << " occurences of " << t;
    if (count > 0) {
        std::cout << " at indeces: " << std::endl;
    } else {
        std::cout << std::endl;
    }
    for (int i = 0; i < count; i++) {
        std::cout << indeces[i] << std::endl;
    }
}