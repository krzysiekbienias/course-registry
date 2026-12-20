#pragma once
#include <string>

class Instructor {
private:
    const std::string instructor_name_;

public:
    explicit Instructor(const std::string& name)
        : instructor_name_(name){};

    const std::string& getName() const {
        return instructor_name_;
    }
};
