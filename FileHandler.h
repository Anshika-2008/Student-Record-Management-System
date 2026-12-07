#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include "Student.h"
#include <vector>
#include <string>

class FileHandler{
    public:
    static bool saveToFile(
        const std::vector<Student>& students,
        const std::string& filename
    );

    static bool loadFromFile(
        std::vector<Student>& students,
        const std::string& filename
    );
};

#endif