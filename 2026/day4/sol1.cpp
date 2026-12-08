// the solution is bounded
// best possible solution is 1 (all letters are the same)
// worst possible solution is len(barcode) (no repeatable sequence)


// the repeatable squence will always be some prefix of the input
// to verify the repeatable sequence is trivial in O(n) time

// example:
// verify prefix len 4 for ??bg?v??
// prefix ??bg
// try next 4: ?v?? -> ??bg (?vbg)
// works!

// we want smallest prefix that works
// O(n^2) solution is try all possible prefixes

// for each prefix len
//    if verify(prefix): return len

// cannot binary search because if prefix doesn't work it doesnt tell us if prefix needs to be smaller or larger

#include <string>
#include <string_view>
#include <iostream>

bool verify(std::size_t len, const std::string_view barcode) {
    std::string prefix{barcode.substr(0, len)};

    for (std::size_t test_index{len}; test_index < barcode.length(); test_index += len) {
        const auto test_substr{barcode.substr(test_index, len)};
        for (std::size_t ch_index{0}; ch_index < test_substr.length(); ++ch_index) {
            if (test_substr[ch_index] == prefix[ch_index] || test_substr[ch_index] == '?') {
                continue;
            }
            if (prefix[ch_index] == '?') {
                prefix[ch_index] = test_substr[ch_index];
            } else {
                return false;
            }
        }
    }
    
    return true;
}

int main (int argc, char *argv[]) {

    int res{0};
    std::string barcode{};
    while (std::getline(std::cin, barcode)) {
        for (std::size_t len{1}; len <= barcode.length(); ++len) {
            if (verify(len, barcode)) {
                res += len;
                break;
            }
        }
    }

    std::cout << "result: " << res << "\n";
    
    return 0;
}
