#include <iostream>
#include <limits>
#include <service/course_registry.hpp>
#include <string>
#include <vector>

namespace {

void printMenu() {
    std::cout << "\n=== Course registry ===\n"
              << "1. Dodaj instruktora\n"
              << "2. Dodaj kurs\n"
              << "3. Przypisz instruktora do kursu\n"
              << "4. Pokaz instruktora kursu\n"
              << "5. Pokaz kursy instruktora\n"
              << "6. Liczba kursow\n"
              << "0. Wyjscie\n"
              << "Wybor: ";
}

std::string readLine(const std::string& prompt) {
    std::cout << prompt;
    std::string value;
    std::getline(std::cin, value);
    return value;
}

void printCourses(const std::vector<std::string>& courses) {
    if (courses.empty()) {
        std::cout << "Brak kursow.\n";
        return;
    }
    for (const auto& title : courses) {
        std::cout << "- " << title << '\n';
    }
}

}  // namespace

int main() {
    CourseRegistry registry;

    while (true) {
        printMenu();

        int choice = -1;
        if (!(std::cin >> choice)) {
            break;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (choice == 0) {
            std::cout << "Koniec.\n";
            break;
        }

        if (choice == 1) {
            const std::string name = readLine("Imie instruktora: ");
            if (registry.addInstructor(name)) {
                std::cout << "Dodano instruktora: " << name << '\n';
            } else {
                std::cout << "Nie dodano. Instruktor juz istnieje.\n";
            }
        } else if (choice == 2) {
            const std::string title = readLine("Tytul kursu: ");
            if (registry.addCourse(title)) {
                std::cout << "Dodano kurs: " << title << '\n';
            } else {
                std::cout << "Nie dodano. Kurs juz istnieje.\n";
            }
        } else if (choice == 3) {
            const std::string title = readLine("Tytul kursu: ");
            const std::string name = readLine("Imie instruktora: ");
            if (registry.assign(title, name)) {
                std::cout << "Przypisano " << name << " do kursu " << title << '\n';
            } else {
                std::cout << "Nie przypisano. Sprawdz, czy kurs i instruktor istnieja.\n";
            }
        } else if (choice == 4) {
            const std::string title = readLine("Tytul kursu: ");
            std::cout << "Instruktor: " << registry.instructorOf(title) << '\n';
        } else if (choice == 5) {
            const std::string name = readLine("Imie instruktora: ");
            printCourses(registry.coursesOf(name));
        } else if (choice == 6) {
            std::cout << "Liczba kursow: " << registry.courseCount() << '\n';
        } else {
            std::cout << "Nieznana opcja.\n";
        }
    }

    return 0;
}
