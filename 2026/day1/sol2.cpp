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

    std::vector<IntPair> maxheap{};

    for (const auto& pair : counts) {
        maxheap.push_back(std::pair{pair.second, pair.first});
        std::push_heap(maxheap.begin(), maxheap.end());

        if (maxheap.size() > TOP_N) {
            std::pop_heap(maxheap.begin(), maxheap.end());
            maxheap.pop_back();
        }
    }

    int result{1};
    for (const auto& pair : maxheap) {
        result *= pair.second;
        std::cout << "num: " << pair.second << " count: " << pair.first << "\n";
    }

    std::cout << "result is: " << result << "\n";
    
    return 0;
}
