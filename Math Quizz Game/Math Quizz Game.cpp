#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

enum enQuestionLevel
{
	Easy = 1,
	Med = 2,
	Hard = 3,
	Mix = 4
};

enum enOperationType
{
	Add = 1,
	Sub = 2,
	Mul = 3,
	Div = 4,
	MixOp = 5
};

struct strUserInput
{
	short NumberOfQuestions = 0;
	short QuestionsLevel = 0;
	short OperationType = 0;
	float UserAnswer = 0;
};

struct strAnswersCounter
{
	int NumberOfRightAnswers = 0;
	int NumberOfWrongAnswers = 0;
};

float readNumberFromTo(string Message, int From, int To) {

	float Number = 0;

	do {
		cout << Message;
		cin >> Number;
	} while (Number > To || Number < From);

	return Number;
}

int randomNumberFromTo(int From, int To) {

	int RandomNum = rand() % (To - From + 1) + From;

	return RandomNum;
}

void consolSoundAndColor(bool WinOrLose) {

	if (WinOrLose)
		 system("color 20");
		
	else {
		system("color 4F");
		cout << "\a";
	}
		
}

void printingCardResult(bool WinOrLose, float RightAnswer) {

	if (WinOrLose)
		cout << "Right Answer :-)" << endl;
	else {
		cout << "Wrong Answer :-(" << endl;
		cout << "The right answer is: " << RightAnswer << endl;
	}

}

void answerCounter(strAnswersCounter& AnswerCounter, bool WinOrLose) {

	if (WinOrLose)
		AnswerCounter.NumberOfRightAnswers++;
	else
		AnswerCounter.NumberOfWrongAnswers++;

}

bool answerWrongOrRight(float UserAnswer, float RightAnswer) {

	if (UserAnswer == RightAnswer)
		return true;
	else
		return false;
}

float calculatorBasedOnOperationType(float NumberOne, float NumberTwo, short OperationType) {

	float RealAnswer = 0;
	switch (OperationType) {

	case enOperationType::Add:
		RealAnswer = NumberOne + NumberTwo;
		return RealAnswer;
	case enOperationType::Sub:
		RealAnswer = NumberOne - NumberTwo;
		return RealAnswer;
	case enOperationType::Mul:
		RealAnswer = NumberOne * NumberTwo;
		return RealAnswer;
	case enOperationType::Div:
		RealAnswer = NumberOne / NumberTwo;
		return RealAnswer;
	}

}

short ifMixOp(short Input) {

	if (Input == enOperationType::MixOp)
		return randomNumberFromTo(1, 4);
	else
		return Input;
}

string userOperationTypeToString(short& OperationType) {

	OperationType = ifMixOp(OperationType);

	switch (OperationType) {

	case enOperationType::Add:
		return "+";
	case enOperationType::Sub:
		return "-";
	case enOperationType::Mul:
		return "*";
	case enOperationType::Div:
		return "/";
	}
}

int getRandomNumberPassedOnLevel(short QuestionsLevel) {

	switch (QuestionsLevel) {
	case enQuestionLevel::Easy:
		return randomNumberFromTo(1, 10);
	case enQuestionLevel::Med:
		return randomNumberFromTo(11, 50);
	case enQuestionLevel::Hard:
		return randomNumberFromTo(51, 100);
	default:
		return randomNumberFromTo(1, 100);
	}
}

void questionCard(int Counter, strUserInput UserInput, strAnswersCounter &AnswerCounter) {

	int NumberOne = getRandomNumberPassedOnLevel(UserInput.QuestionsLevel), NumberTwo = getRandomNumberPassedOnLevel(UserInput.QuestionsLevel);
	cout << endl << endl;
	cout << "Questions [" << Counter << "/" << UserInput.NumberOfQuestions << "]" << endl << endl;
	cout << NumberOne << endl;
	cout << NumberTwo << "  " << userOperationTypeToString(UserInput.OperationType) << endl << endl;
	cout << "------------" << endl;
	cin >> UserInput.UserAnswer;
	float RightAnswer = calculatorBasedOnOperationType(NumberOne,NumberTwo,UserInput.OperationType);
	bool WinOrLose = answerWrongOrRight(UserInput.UserAnswer,RightAnswer);
	answerCounter(AnswerCounter, WinOrLose);
	printingCardResult(WinOrLose, RightAnswer);
	consolSoundAndColor(WinOrLose);
}

void printQuestions(strUserInput UserInput, strAnswersCounter& AnswerCounter) {


	for (int i = 1;i <= UserInput.NumberOfQuestions;i++) {

		questionCard(i, UserInput, AnswerCounter);
	}

}

void finalResultScreen(bool WinOrLose) {

	if (WinOrLose) {
		cout << endl << endl << endl;
		cout << "--------------------------------------" << endl << endl;
		cout << "\tFinal Result is PASS :-)" << endl << endl;
		cout << "--------------------------------------" << endl << endl;
	}
	else {
		cout << endl << endl << endl;
		cout << "--------------------------------------" << endl << endl;
		cout << "\tFinal Result is Fail :-(" << endl << endl;
		cout << "--------------------------------------" << endl << endl;
	}

}

void finalResultSoundColor(strAnswersCounter AnswerCounter) {

	if (AnswerCounter.NumberOfRightAnswers >= AnswerCounter.NumberOfWrongAnswers) {
		finalResultScreen(true);
		consolSoundAndColor(true);
	}
	else {
		finalResultScreen(false);
		consolSoundAndColor(false);
	}

}

string operationToString(strUserInput UserInput) {

	switch (UserInput.OperationType) {

	case enOperationType::Add:
		return "Plus";
	case enOperationType::Sub:
		return "Subtract";
	case enOperationType::Mul:
		return "multiply";
	case enOperationType::Div:
		return "divide";
	case enOperationType::MixOp:
		return "Mix";

	}
}

string levelToString(strUserInput UserInput) {

	switch (UserInput.QuestionsLevel) {
	case enQuestionLevel::Easy:
		return "Easy";
	case enQuestionLevel::Med:
		return "Meduim";
	case enQuestionLevel::Hard:
		return "Hard";
	case enQuestionLevel::Mix:
		return "Mix";
	default:
		return "Erorr Wrong Number";
	}
}

void finalResultInfo(strUserInput UserInput, strAnswersCounter AnswerCounter) {

	cout << "Number of Questions: " << UserInput.NumberOfQuestions << endl;
	cout << "Questions Level    : " << levelToString(UserInput) << endl;
	cout << "OpType             : " << operationToString(UserInput) << endl;
	cout << "Number of Right Answers: " << AnswerCounter.NumberOfRightAnswers << endl;
	cout << "Number of Wrong Answers: " << AnswerCounter.NumberOfWrongAnswers << endl << endl;

}

void resetScreen() {
	system("color 07");
	system("cls");

}

void startGame() {

	string PlayMore;

	do{

	resetScreen();

	strUserInput UserInput;
	strAnswersCounter AnswerCounter;

	UserInput.NumberOfQuestions = readNumberFromTo("How Many Questions do you want to answer from 1 To 10 ? ",1,10);
	UserInput.QuestionsLevel = readNumberFromTo("Enter Question Level [1] Easy, [2] Med, [3] Hard, [4] Mix ? ",1,4);
	UserInput.OperationType = readNumberFromTo("Enter Operation Type [1] Add, [2] Sub, [3] Mul, [4] Div, [5] Mix ? ",1,5);
	printQuestions(UserInput, AnswerCounter);

	finalResultSoundColor(AnswerCounter);
	
	finalResultInfo(UserInput, AnswerCounter);

	cout << "Do you want to play again? Y/N?" << endl;
	cin >> PlayMore;
	} while (PlayMore == "y" || PlayMore == "Y");
		

}

int main() {
	srand((unsigned)time(NULL));

	startGame();

	return 0;
}