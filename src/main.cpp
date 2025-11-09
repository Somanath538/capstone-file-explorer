#include "explorer.hpp"
#include <iostream>

int main() {
    std::string path = ".";
    std::vector<std::string> files = list_directory(path);

    std::cout << "Files and directories in " << path << ":" << std::endl;
    for (const auto& f : files) {
        std::cout << f << std::endl;
    }

    return 0;
}
