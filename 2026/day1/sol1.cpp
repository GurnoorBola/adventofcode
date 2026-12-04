#include <algorithm>
#include <iostream>
#include <vector>
#include <unordered_map>
#include <utility>

constexpr int TOP_N = 3;
using IntPair = std::pair<int, int>;

int main (int argc, char *argv[]) {

    std::unordered_map<int, int> counts{};
    int num{};
    while (std::cin >> num) {
        counts[num] += 1;
    }

    std::vector<IntPair> minheap{};

    for (const auto& pair : counts) {
        minheap.push_back(std::pair{pair.second, pair.first});
        std::push_heap(minheap.begin(), minheap.end(), std::greater{});

        if (minheap.size() > TOP_N) {
            std::pop_heap(minheap.begin(), minheap.end(), std::greater{});
            minheap.pop_back();
        }
    }

    int result{1};
    for (const auto& pair : minheap) {
        result *= pair.second;
        std::cout << "num: " << pair.second << " count: " << pair.first << "\n";
    }

    std::cout << "result is: " << result << "\n";
    
    return 0;
}
