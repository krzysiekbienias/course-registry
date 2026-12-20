#include "service/course_registry.hpp"
#include <memory>

#include "domain/course.hpp"
#include "domain/instructor.hpp"

CourseRegistry::CourseRegistry() = default;

CourseRegistry::~CourseRegistry() = default;

bool CourseRegistry::addInstructor(const std::string& name) {
    if (findInstructor(name) != nullptr) {
        // czyli instruktor nie jest null wiec juz byl ten instruktor
        return false;
    }
    // find instruktor trafil na nullptr i mozna dopisac nowego instruktora bo takiego nie bylo.
    instructors_.push_back(std::make_unique<Instructor>(name));
    return true;
}

bool CourseRegistry::addCourse(const std::string& title) {
    if (findCourse(title) != nullptr) {
        return false;
    }
    courses_.push_back(std::make_unique<Course>(title));
    return true;
}

bool CourseRegistry::assign(const string& title, const string& instructorName) {
    Course* course = findCourse(title);
    Instructor* instructor = findInstructor(instructorName);
    if (course == nullptr || instructor == nullptr) {
        return false;
    }
    course->setInstructor(instructor);
    return true;
}

std::string CourseRegistry::instructorOf(const std::string& title) {
    Course* course = findCourse(title);
    if (course == nullptr) {
        return "NONE";
    }
    Instructor* instructor = course->getInstructor();
    return instructor == nullptr ? "NONE" : instructor->getName();
}

std::vector<std::string> CourseRegistry::coursesOf(const std::string& instructorName) {
    Instructor* instructor = findInstructor(instructorName);
    if (instructor == nullptr) {
        return {};
    }
    std::vector<string> results;
    for (const auto& course : courses_) {
        if (course->getInstructor() == instructor) {
            results.push_back(course->getTitle());
        }
    }
    return results;
}
