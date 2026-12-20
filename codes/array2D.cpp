//Reads quiz scores for each student into a 2D array grade.
//Computes the average score
//for each student and the average score for each quiz.
//Displays the quiz scores and the averages.
#include <iomanip>
#include <iostream>

const int NUMBER_STUDENTS = 4, NUMBER_QUIZZES = 3;

using namespace std;

void computeStAve(const int grade[][NUMBER_QUIZZES], double stAve[]);
//Precondition: Global constants NUMBER_STUDENTS and NUMBER_QUIZZES
//are the dimensions of the array grade. Each of the indexed variables
//grade[stNum - 1, quiz] contains the score for the student stNum on quizNum
//Postcondition: Each stAve[stNum - 1] contains the average for student
//number stuNum

void display(const int grade[][NUMBER_QUIZZES], const double stAve[], 
	     const double quizAve[]);
//Precondition: Gloabl constants NUMBER_STUDENTS and NUMBER_QUIZZES are 
//the dimensions of the array grade. Each of the indexed variables 
//grade[stNum - 1, quizNum - 1] contains the score for student 

void computeQuizAve(const int grade[][NUMBER_QUIZZES], double quizAve[]);
//Precondition: Global constants NUMBER_STUDENTS and NUMBER_QUIZZES 
//are the dimensions of the array grade. Each of the indexed variables 
//are[stNum - 1, quizNum - 1] contains the score for student stNum on quiz
//quizNum
//Postcondition: Each quizAve[quizNum - 1] contains the average for quiz number 
//quizNum


int main() {

	return 0;
}


