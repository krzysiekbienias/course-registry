#pragma once
#include <domain/instructor.hpp>
#include <string>

using std::string;

class Course {
private:
    const string course_title_;
    Instructor* assigned_instructor_;  // bo kurs nie posiada instruktora, rejest je trzyma a tak naprawde to pointery na nie
public:
    explicit Course(const string& title)
        : course_title_(title), assigned_instructor_(nullptr){};

    const string& getTitle() const {
        return course_title_;
    };

    Instructor* getInstructor() const {
        return assigned_instructor_;
    }

    void setInstructor(Instructor* instructor) {
        assigned_instructor_ = instructor;
    }
};
