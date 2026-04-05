#include <iostream>
#include <ctime>
#include <string>

using namespace std;

class Game {
	
	int personScore;
	int cpuScore;
	int totalRounds;
	int currentRound;
	int* playerMoves;
	int* cpuMoves;
	int* roundResults;
	
public:
	Game(int rounds){
		personScore = 0;
		cpuScore = 0;
		currentRound = 0;
		totalRounds = rounds;

		playerMoves = new(nothrow) int[totalRounds];
		cpuMoves = new(nothrow) int[totalRounds];
		roundResults = new(nothrow) int[totalRounds];
		
	}
	~Game() {
		delete[] playerMoves;
		delete[] cpuMoves;
		delete[] roundResults;

		playerMoves = nullptr;
		cpuMoves = nullptr;
		roundResults = nullptr;
	}
	void playRound() {
		int pNum;

		while (true) {
			string playerInput;
			cout << "Enter your move (rock, paper, scissors): ";
			cin >> playerInput;

			for (int i = 0; i < playerInput.length(); i++) {
				playerInput[i] = tolower(playerInput[i]);
			}

			if (playerInput == "rock") {
				pNum = 1; break;
			}
			else if (playerInput == "paper") {
				pNum = 2; break;
			}
			else if (playerInput == "scissors") {
				pNum = 3; break;
			}
			else {
				cout << "Invalid move! Make an actual choice!" << endl;

			}





		}


		int cpuChoice = rand() % 3 + 1;

		playerMoves[currentRound] = pNum;
		cpuMoves[currentRound] = cpuChoice;

		cout << "CPU chose: " << (cpuChoice == 1 ? "rock" : cpuChoice == 2 ? "paper" : "scissors") << endl;

		if (pNum == cpuChoice) {
			cout <<"It is a tie!" << endl;
			roundResults[currentRound] = 0;
		}
		else if ((pNum == 1 && cpuChoice == 3) ||
			(pNum == 2 && cpuChoice == 1) ||
			(pNum == 3 && cpuChoice == 2)) {
			cout << "You win this round!" << endl;
			personScore++;
			roundResults[currentRound] = 1;
		}
		else {
			cout << "CPU wins this round!" << endl;
			cpuScore++;
			roundResults[currentRound] = 2;
		}
		currentRound++;


		if (currentRound >= totalRounds) {
			cout << "\nGame Over! No more rounds possible." << endl;
			return;
		}
	}


	void showHistory() {
		cout << "\n-_- MATCH HISTORY -_-" << endl;
		for (int i = 0; i < currentRound; i++) {
			cout << "Round " << (i + 1) << ": ";
			
			if (playerMoves[i] == 1) cout << "Rock";
			else if (playerMoves[i] == 2) cout << "Paper";
			else if (playerMoves[i] == 3) cout << "Scissors";

			cout << " vs ";

			if (cpuMoves[i] == 1) cout << "Rock";
			else if (cpuMoves[i] == 2) cout << "Paper";
			else if (cpuMoves[i] == 3) cout << "Scissors";

			if (roundResults[i] == 0) cout << "[TIE]";
			else if (roundResults[i] == 1) cout << "[YOU WIN]";
			else if (roundResults[i] == 2) cout << "[CPU WON]";

			cout << endl;


		}
		cout << "\nFinal Score: You " << personScore << "\nCPU " << cpuScore << endl;
		cout << "The winner of rock, paper, scissors game is " << (personScore > cpuScore ? "you" : personScore < cpuScore ? "CPU" : "It is a tie!") << endl;
	}

};
int main()
{
	srand(time(0));
	int rounds;
	cout << "Enter how many rounds you want to play: ";
	cin >> rounds;
	Game myGame(rounds);
	for (int i = 0; i < rounds; i++)
		myGame.playRound();

	myGame.showHistory();

	cout << "\nThank you for playing! memory in being cleared..." << endl;
}