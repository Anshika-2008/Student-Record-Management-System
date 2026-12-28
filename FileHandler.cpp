#include "FileHandler.h"

#include <utility>
#include <fstream>
#include <iomanip>
#include <stdexcept>

//Save student records into a file

bool FileHandler::saveToFile(
    const std::vector<student>& students,
    const std::string& filename
){
    std::ofstream file(filename);

    //Check wether file opened successfully
    if(!file.is_open()){
        return false;
    }

    //Write each student's info
    for(const student& Student : students){
        file << Student.get_id() << " "
        << std::quoted(Student.get_name()) <<" "
        <<Student.get_age() << " "
        << Student.get_marks() << " "
        << Student.get_cgpa() << "\n";
    }

    //check whether writing was successful
    file.close();

    return file.good();
}

// fun to load student records from file

bool FileHandler::loadFromFile(
    std::vector<student>& students,
    const std::string& filename
){
    std::ifstream file(filename);

    // check whether the file opened successfully
    // if file does not exist , crate it
    if(!file.is_open()){

        std::ofstream createFile(filename);

        if(!createFile.is_open()){
            return false;
        }

        createFile.close();

        return true;
        
    }

    //temporary vector to store loaded records
    std::vector<student> loadedStudents;

    int id, age;
    float marks, cgpa;
    std::string name;

    try{

        //read records one by one
        while(file >> id){

            //read remaining student info
            if(!(file >> std::quoted(name) 
                    >> age
                    >> marks
                    >> cgpa)){
                return false;
            }

            //create student object and add it to temporary vector
            loadedStudents.emplace_back(id, name , age , marks , cgpa);
        }

        if(!file.eof()){
            return false;
        }
    }

    catch (const std::exception&){
        return false;
    }

    //replace original records after successful loading
    students = std::move(loadedStudents);

    return true;
}