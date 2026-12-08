// first thing to notice
// to confirm if a point is part of a square
// and not double count you only need to check from one point (aka assume point
// is bottom right point of square)
//
// brute force:
// for every # we encounter when iterating in same row as point
// check if points exist at (point_x - offset, point_y + offset) and (point_x,
// point_y + offset)

// that means r^2 for every row
// and and we do this for every column
// so O(column * r^2)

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
      if (row[c] != '#') {
        continue;
      }
      for (int j = c - 1; j >= 0; --j) {
        int offset{c - j};
        if (row[j] != '#' || r - offset < 0) {
          continue;
        }
        if (input[r - offset][j] == '#' && input[r - offset][c] == '#') {
          ++result;
        }
      }
    }
  }

  std::cout << "Result: " << result << "\n";
  return 0;
}
