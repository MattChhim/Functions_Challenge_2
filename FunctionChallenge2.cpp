// Matthew Chhim, 1/18/2026, the purpose of this program is to manage a single student's grades, Function Challenge 2
#include <iostream>

// Functions Defined

void inputGrades(double& g1, double& g2, double& g3) {

	// Input validation

	double tempGrades[3];
	for (int i = 0; i < 3; i++) {
		std::cout << "Enter grade " << (i + 1) << " (0-100): ";
		while (!(std::cin >> tempGrades[i]) || tempGrades[i] < 0 || tempGrades[i] > 100) {
			std::cout << "Invalid input. Enter a grade between 0 and 100: ";
			std::cin.clear();
			std::cin.ignore(100, '\n');

		}

	}

	g1 = tempGrades[0];
	g2 = tempGrades[1];
	g3 = tempGrades[2];

}

double calculateAverage(const double g1, const double g2, const double g3) {

	return (g1 + g2 + g3) / 3.0;
}

char getLetterGrade(const double average) {

	if (average >= 90) return 'A';
	else if (average >= 80) return 'B';
	else if (average >= 70) return 'C';
	else if (average >= 60) return 'D';
	else return 'F';

}


// Main Function

int main() {

	int option;
	double grade1 = 0, grade2 = 0, grade3 = 0;
	double average = 0;

	do {
		// Menu Display
		std::cout << "Student Grade Management:" << '\n' << std::endl;
		std::cout << "1. Input Grades" << '\n' << std::endl;
		std::cout << "2. Calculate and Display Average" << '\n' << std::endl;
		std::cout << "3. Assign and Display Letter Grade" << '\n' << std::endl;
		std::cout << "4. Quit" << '\n' << std::endl;
		std::cout << "Enter your choice (1-4): ";

		// Input validation for menu options

		while (!(std::cin >> option) || option < 1 || option > 4) {
			std::cout << "Invalid option. Please enter a number between 1 and 4!";
			std::cin.clear();
			std::cin.ignore(100, '\n');

		}

		// Switch case for different menu options

		switch (option) {

		case 1: // Input Grades

			inputGrades(grade1, grade2, grade3);
			break;

		case 2: // Calculate and display average grades

			average = calculateAverage(grade1, grade2, grade3);
			std::cout << "Average " << average << std::endl;
			break;

		case 3: // Assign and display letter grade

			average = calculateAverage(grade1, grade2, grade3);
			std::cout << "The letter grade is: " << getLetterGrade(average) << std::endl;
			break;

		case 4: // Quit Program
			
			std::cout << "Exiting program. Goodbye!\n";
			break;

		}

	} while (option != 4);

	return 0;
}