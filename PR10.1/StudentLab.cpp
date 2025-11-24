#include "StudentLab.h" 
#include <iostream>
#include <iomanip>


const std::vector<std::string> specialityNames = {
    "Computer Science",
    "IT",
    "Mathematics",
    "Physics"
};

namespace StudentProcessor {
    int serial_number_counter = 1;

    Student createStudent(std::string last_name, Speciality speciality,
        unsigned int course, int physics_grade, int math_grade, int it_grade) {

        Student s;
        s.serial_number = serial_number_counter++;
        s.last_name = last_name;
        s.speciality = speciality;
        s.course = course;
        s.physics_grade = physics_grade;
        s.math_grade = math_grade;
        s.it_grade = it_grade;
        return s;
    }


    void printStudents(const std::vector<Student>& students) {
        std::cout << "\n====================================================================================================\n";
        std::cout << "| " << std::setw(3) << "№"
            << " | " << std::setw(12) << "Прізвище"
            << " | " << std::setw(20) << "Спеціальність" 
            << " | " << std::setw(4) << "Курс"
            << " | " << std::setw(4) << "Фіз."
            << " | " << std::setw(4) << "Мат."
            << " | " << std::setw(4) << "ІТ"
            << " |\n";
        std::cout << "====================================================================================================\n";

        for (const auto& s : students) {
            std::cout << "| " << std::setw(3) << s.serial_number
                << " | " << std::setw(12) << s.last_name
                << " | " << std::setw(20) << specialityNames[(int)s.speciality]
                << " | " << std::setw(4) << s.course
                << " | " << std::setw(4) << s.physics_grade
                << " | " << std::setw(4) << s.math_grade
                << " | " << std::setw(4) << s.it_grade
                << " |\n";
        }
        std::cout << "====================================================================================================\n";
    }

    //зд1 найменший сер бал 
    double calculateLowestAverageScore(const std::vector<Student>& students) {
        if (students.empty()) return 0.0;
        double min_avg = 100.0;

        for (const auto& s : students) {
            double current_avg = (s.physics_grade + s.math_grade + s.it_grade) / 3.0;
            if (current_avg < min_avg) min_avg = current_avg;
        }
        return min_avg;
    }

    //зд2 
    std::array<int, 3> countGoodGradesPerSubject(const std::vector<Student>& students) {
        std::array<int, 3> counter = { 0, 0, 0 }; 

        for (const auto& s : students) {
            if (s.physics_grade == 4) counter[0]++;   // [0]-Фіз
            if (s.math_grade == 4)    counter[1]++;   // [1]-Мат
            if (s.it_grade == 4)      counter[2]++;   // [2]-ІТ
        }
        return counter;
    }

    void printGoodGradesTable(const std::array<int, 3>& counts) {
        std::cout << "\nСтатистика оцінок 'Добре' (4) по предметах:\n";
        std::cout << "-------------------------------------------\n";
        std::cout << "| " << std::setw(10) << "Предмет" << " | " << std::setw(20) << "Кількість '4'" << " |\n";
        std::cout << "-------------------------------------------\n";
        std::cout << "| " << std::setw(10) << "Фізика" << " | " << std::setw(20) << counts[0] << " |\n";
        std::cout << "| " << std::setw(10) << "Математика" << " | " << std::setw(20) << counts[1] << " |\n";
        std::cout << "| " << std::setw(10) << "ІТ" << " | " << std::setw(20) << counts[2] << " |\n";
        std::cout << "-------------------------------------------\n";
    }


}
