#include <iostream>
#include <string>
#include <vector>

bool matches_column(
    const std::vector<std::string>& grid,
    const std::string& word,
    std::size_t row,
    std::size_t column
) {
    if (word.size() > grid.size() - row) {
        return false;
    }
    for (std::size_t offset = 0; offset < word.size(); ++offset) {
        const std::string& current_row = grid[row + offset];
        if (column >= current_row.size() || current_row[column] != word[offset]) {
            return false;
        }
    }
    return true;
}

void find_words(
    const std::vector<std::string>& grid,
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
) {
    not_found.clear();
    for (const std::string& word : words) {
        bool found = false;
        if (!word.empty()) {
            for (std::size_t row = 0; row < grid.size(); ++row) {
                for (std::size_t column = 0; column < grid[row].size(); ++column) {
                    if (grid[row].compare(column, word.size(), word) == 0) {
                        solution[row].replace(column, word.size(), word);
                        found = true;
                    }
                    if (matches_column(grid, word, row, column)) {
                        for (std::size_t offset = 0; offset < word.size(); ++offset) {
                            solution[row + offset][column] = word[offset];
                        }
                        found = true;
                    }
                }
            }
        }
        if (!found) {
            not_found.push_back(word);
        }
    }
}

void initialise_solution(const std::vector<std::string>& grid, std::vector<std::string>& solution) {
    solution.clear();
    for (const std::string& row : grid) {
        solution.emplace_back(row.size(), '#');
    }
}
int main(){
    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;
    initialise_solution(grid, solution);
    find_words(grid, words, solution, not_found);

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    bool passed = solution == expected_solution && not_found == expected_not_found;
    if (passed) {
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for (const std::string& row : solution) {
        std::cout << row << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for (const std::string& word : not_found) {
        std::cout << word << std::endl;
    }
    return passed ? 0 : 1;
}
