// map r o y g b v to numbers 0 1 2 3 4 5
// therefore when finding distance
// if number is less than or equal to curr: distance is number - curr + 6
// else: distance is number - curr
//
// ex:
// instructions oo give us distance += 1 - 1 + 6 = 6 correct
// instructions or give us distance += 0 - 1 + 6 = 5 correct
// instructions og give us distance += 3 - 1 = 2

// bottleneck will be mapping the character to its index
// hash map will be slow so can use an array for lookups instead
// prob could do better but come back to this

#include <array>
#include <cstddef>
#include <iostream>
#include <string>
int main(int argc, char *argv[]) {
  std::array<int, 26> mapping{};

  mapping['r' - 'a'] = 0;
  mapping['o' - 'a'] = 1;
  mapping['y' - 'a'] = 2;
  mapping['g' - 'a'] = 3;
  mapping['b' - 'a'] = 4;
  mapping['v' - 'a'] = 5;

  std::string input{};
  std::cin >> input;

  int curr{0};
  int distance{0};
  for (const auto &ch : input) {
    int value{mapping[static_cast<std::size_t>(ch - 'a')]};
    distance += value - curr;
    if (value <= curr)
        distance += 6;
    curr = value;
  }

  std::cout << "distance: " << distance << "\n";

  return 0;
}
