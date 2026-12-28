#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include "Student.h"
#include <vector>
#include <string>

class FileHandler{
    public:
    static bool saveToFile(
        const std::vector<student>& students,
        const std::string& filename
    );

    static bool loadFromFile(
        std::vector<student>& students,
        const std::string& filename
    );
};

#endif