// find the rearangement that gives longest distance

// map r o y g b v to numbers
//     0 1 2 3 4 5

// greedy may work
// idea:
// basically always choose the largest number that is <= curr
// if none exist then choose the largest number available
//
// since we always start at r
// the rule becomes place all duplicate r's then sort in descending order based
// on value

// basically it is just sorting with this weighting in ascending order
// r o y g b v
// 0 5 4 3 2 1

#include <algorithm>
#include <array>
#include <cstddef>
#include <iostream>
#include <string>
int main(int argc, char *argv[]) {
  std::array<int, 26> mapping{};

  mapping['r' - 'a'] = 0;
  mapping['o' - 'a'] = 5;
  mapping['y' - 'a'] = 4;
  mapping['g' - 'a'] = 3;
  mapping['b' - 'a'] = 2;
  mapping['v' - 'a'] = 1;

  std::string input{};
  std::cin >> input;

  auto comp = [&mapping](auto first, auto second) {
    return mapping[static_cast<std::size_t>(first - 'a')] <
           mapping[static_cast<std::size_t>(second - 'a')];
  };

  for (const auto &ch : input) {
    std::sort(input.begin(), input.end(), comp);
  }

  std::cout << input << "\n";

  return 0;
}
