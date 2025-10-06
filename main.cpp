#include <iostream>
#include "TicTacToeBoard.h"

using namespace std;

int main() {
	
	bool playing = true;

	while (playing) {
		// Play Game until win/tie
		TicTacToeBoard board = TicTacToeBoard();
		int winner = 0;
		bool tie = false;
		while (winner == 0 && !tie) {
			board.printTurn();

			bool successfulTurn = false;
			int x = -1, y = -1;
			while (!successfulTurn) {

				cout << "Enter your x & y location 0-indexed (x y): ";
				cin >> x >> y;

				successfulTurn = board.playMove(x, y);
			}
			cout << endl;
			winner = board.checkWin(x, y);
			if (board.getTurnCount() == 10) {
				tie = true;
			}
		}

		// Print Winner
		if (winner == 0) {
			cout << "It's a tie!" << endl;
		}
		else {
			char currSymbol = winner == -1 ? 'O' : 'X';
			cout << currSymbol << "'s Wins!" << endl;
		}
		board.printScore();

		// Stop playing if player doesn't want to keep playing
		cout << "Would you like to keep playing? (Y/N): ";
		char keepPlaying;
		cin >> keepPlaying;

		if (keepPlaying != 'Y') {
			playing = false;
		}
	}


	return 0;
}