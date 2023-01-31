#include "FileHelper.h"

#include <string>
#include <fstream>

namespace FileHelper
{
    std::string readFile(const std::string& t_path)
    {
        std::ifstream file(t_path);

        return std::string((std::istreambuf_iterator<char>(file)), std::istreambuf_iterator<char>());
    }

    void writeFile(const std::string& t_path, const std::string& t_text)
    {
        std::ofstream file(t_path);
        file << t_text;
        file.close();
    }
}