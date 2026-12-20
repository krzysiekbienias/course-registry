# course-registry

A small C++ course registry. It stores instructors and courses, assigns an instructor to a course, and answers queries such as who teaches a given course and which courses belong to an instructor.

## What it does

- Add an instructor by name. Duplicate names are rejected.
- Add a course by title. Duplicate titles are rejected.
- Assign an existing instructor to an existing course.
- Look up the instructor of a course. If the course is missing or unassigned, the result is `NONE`.
- List the titles of courses taught by a given instructor.
- Report how many courses are stored.

`CourseRegistry` owns the instructors and courses. A `Course` only keeps a pointer to its instructor; it does not own that instructor. That link is an association. See [ASSOCIATION.md](ASSOCIATION.md).

## Run

```bash
make run
```

The app opens an interactive menu for adding instructors and courses, assigning them, and inspecting the registry.

## Class diagram

Generated with `make uml` (requires clang-uml: `add-apt-repository ppa:bkryza/clang-uml && apt install clang-uml`).

<!-- uml:start -->
<!-- uml:end -->
