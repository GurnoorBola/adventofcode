// all points must be equidistant from each other
// naive approach:
// check in left quadrant
// for any # at point (test_y, test_x) check if a point at (test_y - x_offset,
// test_x + y_offset) and (y - x_offset, x + y_offset) exists
//
//
// this would be O(r^2 * c^2) which should be decent enough based on input size

#include <iostream>
#include <string>
#include <vector>

int main(int argc, char *argv[]) {
  std::vector<std::string> input{};

  std::string row{};
  while (std::getline(std::cin, row)) {
    input.push_back(std::move(row));
  }

  int result{};
  for (int r = 0; r < input.size(); ++r) {
    const std::string &row{input[r]};
    for (int c = 0; c < row.length(); ++c) {
      if (input[r][c] != '#')
        continue;
      for (int test_r = 0; test_r < r; ++test_r) {
        for (int test_c = 0; test_c < c; ++test_c) {
          if (input[test_r][test_c] != '#')
            continue;
          int r_offset{r - test_r};
          int c_offset{c - test_c};
          if (test_r - c_offset < 0 || test_c + r_offset > row.length() ||
              r - c_offset < 0 || c + r_offset > row.length())
            continue;
          if (input[test_r - c_offset][test_c + r_offset] == '#' &&
              input[r - c_offset][c + r_offset] == '#')
            ++result;
        }
      }
    }
  }

  std::cout << "Result (rotated): " << result << "\n";

  return 0;
}
