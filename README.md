# Simple & Dynamic GPA Calculator (C++)

This is a clean, console-based GPA Calculator that I built to calculate my university grades dynamically. 

## Why I Built This Project
Most GPA calculators are very rigid; they only accept a "Midterm" and a "Final" grade. However, academic grading criteria can change from course to course. One course might include Labs and Quizzes, while another relies on Homeworks and Projects.

I built this project to practice **modern C++ structures (like maps and structs)** and learn how to handle changing software requirements without breaking my code.

## What I Learned & Practiced
* **Dynamic Data Structures:** I used nested maps (`std::map`) to create a mini-database for different semesters and courses.
* **Object-Oriented Programming (OOP):** I created a `Course` class to hold course data and automatically convert 100-point scores into letter grades (AA, BA, etc.) and GPA points.
* **Flexible Architecture:** By using `struct`, I separated the data (course weights) from the main logic. Now, changing a course's quiz or final weight does not break the application.
* **Range-Based Loops:** Learned how to cleanly iterate over key-value pairs in C++ maps.

## How It Works
Instead of hardcoding specific exams, the program loops through each course's unique grading components automatically:

1. You choose your semester.
2. The program fetches the courses for that semester.
3. For each course, it asks you for the grades of its specific components (e.g., Lab, Quiz, Project, or Final) and calculates the total score.
4. Finally, it prints your letter grades and your exact **Semester GPA out of 4.0**.

## Next Step
* [ ] Moving away from the terminal and building a **minimal, clean Desktop GUI** to complete this project's journey.

## Limitations
* **Bell Curve System (Çan Eğrisi):** Since this tool works completely offline and local, it cannot calculate the university's "Bell Curve" system automatically. You need to know your university's static grade thresholds or calculate your final scores based on your class average.
