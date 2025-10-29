#include <iostream>
#include <memory>
#include <vector>
#include <unordered_set>


int main()
{
    std::vector<int> example_vec = {1, 22, 70, 16, 1, 15, 77, 70, 88, 900, 16, 16};

    std::cout << "Vector : ";
    for (auto it :example_vec) std::cout << it << ' ';
    std::cout << std::endl;

    auto lamda_sort = [](std::vector<int> & vec)->std::unique_ptr<std::vector<int>>
    {
        std::unordered_set<int> example_set;
        auto result = std::make_unique<std::vector<int>>();
        for(auto & it : vec)
        {
            if(example_set.insert(it).second) result->push_back(it);
        }
        return result;
    };
        auto new_vec = lamda_sort(example_vec);
        std::cout << "Sorted vector: ";
        for (auto it :*new_vec) std::cout << it << ' ';
        std::cout << std::endl;
    return 0;
}
