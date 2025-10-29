//#include <initializer_list>
#include <exception>
#include <iostream>
#include <vector>
#include <string>
#include <filesystem>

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
    std::string dir = ".";

    //std::string dir = "/home/userland/skillbox/35";
    std::string extension = ".txt";

    auto extension_filter = [](const std::string & dir, const std::string & extension)
    {
        std::vector<std::string> result;
        for(auto & p : std::filesystem::recursive_directory_iterator(dir))
        {
            if(p.is_regular_file())
            {
                if(!p.path().extension().compare(extension))
                    result.push_back(p.path());
            }
        }
        return result;
    };
    try
    {
        auto filtered_files_list = extension_filter(dir, extension);
        std::cout << "List of files with extension \"" << extension << "\" in directory \"" << dir << "\" :\n";
        for (auto it : filtered_files_list) 
        {
            std::cout << it << std::endl;
        }
    }
    catch (std::exception &x)
    {
        std::cerr << x.what() << std::endl;
    }
    return 0;
}
