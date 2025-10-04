#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <functional>
#include <iterator>
using namespace std::placeholders;

int main() {
    std::vector<int> c1{7, 8, 1, 10, 3, 2, 4, 5, 6, 9};
    std::vector<int> c2{7, 8, 1, 10, 3, 2, 4, 5, 6, 9};
    std::vector<int> c3(c2.size());
    std::vector<int> c4(c2.size());

    std::sort(c1.begin(), c1.end(), std::greater<>());
    std::sort(c2.begin(), c2.end(), [](auto a, auto b) { return a > b; });

    std::ranges::copy_if(c2.begin(), c2.end(), c3.begin(), [](auto const a) { return a % 2 == 0; });

    auto total_1 = accumulate(c1.begin(), c1.end(), 1, std::multiplies<>());
    auto total_2 = accumulate(c1.begin(), c1.end(), 1, [](auto const a, auto b) { return a * b; });
    std::cout << "total 1 = " << total_1 << std::endl;
    std::cout << "total 2 = " << total_2 << std::endl;

    std::transform(c2.begin(), c2.end(), c2.begin(), [](auto const a) { return a * a; });
    copy(c2.begin(), c2.end(), std::ostream_iterator<int>(std::cout, " "));
    std::cout << std::endl;
    std::transform(c2.begin(), c2.end(), c2.begin(), std::bind(std::multiplies<>(), _1, 1000));
    copy(c2.begin(), c2.end(), std::ostream_iterator<int>(std::cout, " "));
    std::cout << std::endl;
    return 0;
}
