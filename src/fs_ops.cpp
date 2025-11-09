#include "explorer.hpp"
#include <dirent.h>
#include <iostream>

std::vector<std::string> list_directory(const std::string& path) {
    std::vector<std::string> files;
    DIR* dir = opendir(path.c_str());
    if (!dir) {
        perror("opendir");
        return files;
    }

    struct dirent* entry;
    while ((entry = readdir(dir)) != nullptr) {
        files.push_back(entry->d_name);
    }
    closedir(dir);
    return files;
}
