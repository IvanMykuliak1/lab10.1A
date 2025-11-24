#pragma once
#include <vector>
#include <string>
#include <array>

// ѕерел≥к спец≥альностей 
enum Speciality {
    KomputerScience,
    IT,
    MATH,
    PHYSICS
};

struct Student {
    int serial_number;
    std::string last_name;
    Speciality speciality;  
    unsigned int course;
    // ќц≥нки з 3 предмет≥в 
    int physics_grade;
    int math_grade;
    int it_grade;
};

namespace StudentProcessor {
    Student createStudent(std::string last_name, Speciality speciality,
        unsigned int course, int physics_grade, int math_grade, int it_grade);

    void printStudents(const std::vector<Student>& students);

    double calculateLowestAverageScore(const std::vector<Student>& students);

    std::array<int, 3> countGoodGradesPerSubject(const std::vector<Student>& students);

    void printGoodGradesTable(const std::array<int, 3>& good_grades_count);
}