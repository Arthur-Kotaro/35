#include <initializer_list>
#include <iostream>
#include <vector>

class usr_list
{
    std::vector<int> data;
    public:
    usr_list(std::initializer_list<int> input_data) : data(input_data) {}
    void print_list()
    {
        for(auto it : data) std::cout << it << ' ';
    }
};

int main()
{
    usr_list example = {1, 22, 333, 4444, 55555};
    example.print_list();
    std::cout << std::endl;
    return 0;
}
