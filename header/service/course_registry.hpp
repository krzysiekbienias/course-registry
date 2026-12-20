#pragma once
#include <domain/instructor.hpp>
#include <memory>
#include <string>
#include <vector>
#include "domain/course.hpp"

class Course;

class CourseRegistry {
private:
    std::vector<std::unique_ptr<Instructor>> instructors_;
    std::vector<std::unique_ptr<Course>> courses_;

    Instructor* findInstructor(const std::string& name) {
        for (const auto& instructor : instructors_) {
            if (instructor->getName() == name) {
                return instructor.get();
            }
        }
        return nullptr;
    };

    Course* findCourse(const std::string& title) {
        for (const auto& course : courses_) {
            if (course->getTitle() == title) {
                return course.get();
            }
        }
        return nullptr;
    };

public:
    CourseRegistry();
    ~CourseRegistry();

    bool addInstructor(const std::string& name);
    bool addCourse(const std::string& title);
    bool assign(const string& title, const string& instructorName);
    std::string instructorOf(const std::string& title);
    std::vector<std::string> coursesOf(const std::string& instructorName);
    int courseCount() {
        return courses_.size();
    }
};