#include <iostream>
#include <filesystem>

namespace fs = std::filesystem;

int main( int argc, char *argv[] ) {
    fs::path path = argv[1];
    std::cout << path.filename().string() << std::endl;


    for (const auto& entry : fs::recursive_directory_iterator(path))
        
    if (!fs::exists(path) && fs::is_directory(path)) {
        std::cout << "Directory does not exist" << std::endl;
    }

    for (const auto& entry : fs::recursive_directory_iterator(path)) {
        auto relativePath = fs::relative(entry.path(), path);

        int depth = std::distance(relativePath.begin(), relativePath.end());

        std::string indent(depth - 1, '\t');

        if (entry.is_directory()) {
            std::cout << indent << "|- " << entry.path().filename().string() << std::endl;
        } else {
            std::cout << indent << " - " << entry.path().filename().string() << std::endl;
        }
    }
    
    

    

}