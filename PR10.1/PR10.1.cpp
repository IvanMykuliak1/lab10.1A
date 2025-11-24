#include <iostream>
#include <vector>
#include <Windows.h>
#include "StudentLab.h" 

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::vector<Student> students;
    int n;

    std::cout << "Введіть кількість студентів: ";
    std::cin >> n;

    for (int i = 0; i < n; i++) {
        std::string name;
        int spec_idx, course, g1, g2, g3;

        std::cout << "\n--- Студент " << i + 1 << " ---\n";
        std::cout << "Прізвище: "; std::cin >> name;

        std::cout << "Спеціальність (0-CS, 1-IT, 2-MATH, 3-PHYSICS): ";
        std::cin >> spec_idx;

        std::cout << "Курс: "; std::cin >> course;

        std::cout << "Оцінки (Фізика Математика ІТ): \n";
        std::cout << "Введіть оцінку з фізики: ";      std::cin >> g1;
        std::cout << "Введіть оцінку з математики: ";  std::cin >> g2;
        std::cout << "Введіть оцінку з ІТ: ";          std::cin >> g3;

        students.push_back(StudentProcessor::createStudent(
            name, (Speciality)spec_idx, course, g1, g2, g3));
    }

    StudentProcessor::printStudents(students);

    std::cout << "\nНайменший середній бал якогось студента: "
        << StudentProcessor::calculateLowestAverageScore(students) << std::endl;

    auto good_grades = StudentProcessor::countGoodGradesPerSubject(students);
    StudentProcessor::printGoodGradesTable(good_grades);

    return 0;
}