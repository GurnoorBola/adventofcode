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
    std::string input{};
    while (std::getline(std::cin, input)) {
        barcode.append(input);
    }

    for (std::size_t len{1}; len <= barcode.length(); ++len) {
        if (verify(len, barcode)) {
            res += len;
            break;
        }
    }

    std::cout << "result: " << res << "\n";
    
    return 0;
}
