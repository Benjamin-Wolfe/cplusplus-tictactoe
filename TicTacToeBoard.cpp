#include "TicTacToeBoard.h"

int TicTacToeBoard::wins[2] = { 0,0 };

int TicTacToeBoard::checkWin() {
	// Rows
	for (int i = 0; i < 3; i++) {
		int rowSum = board[i][0] + board[i][1] + board[i][2];
		if (rowSum == 3 || rowSum == -3) {
			if (rowSum == 3) {
				wins[1]++;
			}
			else {
				wins[0]++;
			}
			return board[i][0];
		}
	}

	// Columns
	for (int i = 0; i < 2; i++) {
		int colSum = board[0][i] + board[1][i] + board[2][i];
		if (colSum == 3 || colSum == -3) {
			if (colSum == 3) {
				wins[1]++;
			}
			else {
				wins[0]++;
			}
			return board[0][i];
		}
	}

	// Diagonals
	// Upper Left to Bottom Right
	int topLeftToBottomRightSum = board[0][0] + board[1][1] + board[2][2];
	if (topLeftToBottomRightSum == 3 || topLeftToBottomRightSum == -3) {
		if (topLeftToBottomRightSum == 3) {
			wins[1]++;
		}
		else {
			wins[0]++;
		}
		return board[0][0];
	}
	// Upper Right to Bottom Left
	int topRightToBottomLeftSum = board[0][2] + board[1][1] + board[2][0];
	if (topRightToBottomLeftSum == 3 || topRightToBottomLeftSum == -3) {
		if (topRightToBottomLeftSum == 3) {
			wins[1]++;
		}
		else {
			wins[0]++;
		}
		return board[0][2];
	}


	return 0;
}

int TicTacToeBoard::checkWin(int r, int c) {
	// Check Row
	int rowSum = board[r][0] + board[r][1] + board[r][2];
	if (rowSum == 3 || rowSum == -3) {
		if (rowSum == 3) {
			wins[1]++;
		}
		else {
			wins[0]++;
		}
		return board[r][0];
	}

	// Check Col
	int colSum = board[0][c] + board[1][c] + board[2][c];
	if (colSum == 3 || colSum == -3) {
		if (colSum == 3) {
			wins[1]++;
		}
		else {
			wins[0]++;
		}
		return board[0][c];
	}

	// Check Diagonals
	if (r == c || (r == 0 && c == 2) || (r == 2 && c == 0)) {
		// Upper Left to Bottom Right
		int topLeftToBottomRightSum = board[0][0] + board[1][1] + board[2][2];
		if (topLeftToBottomRightSum == 3 || topLeftToBottomRightSum == -3) {
			if (topLeftToBottomRightSum == 3) {
				wins[1]++;
			}
			else {
				wins[0]++;
			}
			return board[0][0];
		}
		// Upper Right to Bottom Left
		int topRightToBottomLeftSum = board[0][2] + board[1][1] + board[2][0];
		if (topRightToBottomLeftSum == 3 || topRightToBottomLeftSum == -3) {
			if (topRightToBottomLeftSum == 3) {
				wins[1]++;
			}
			else {
				wins[0]++;
			}
			return board[0][2];
		}
	}

	return 0;
}

bool TicTacToeBoard::playMove(int r, int c) {
	if (r > 2 || r < 0 || c > 2 || c < 0) {
		return false;
	}

	if (board[r][c] == 0) {
		
		if (currentTurn % 2 == 1) {
			board[r][c] = 1;
		}
		else {
			board[r][c] = -1;
		}
		currentTurn++;
		return true;
	}

	return false;
}

void TicTacToeBoard::printBoard() {
	for (int r = 0; r < 3; r++) {
		for (int c = 0; c < 3; c++) {
			char val = ' ';
			switch (board[r][c]) {
			case -1: val = 'O'; break;
			case 1: val = 'X'; break;
			}

			cout << val;

			if (c < 2) {
				cout << '|';
			}
		}
		cout << endl;

		if (r < 2) {
			cout << "-----" << endl;
		}
	}

}

void TicTacToeBoard::printTurn() {
	char currSymbol = currentTurn % 2 == 0 ? 'O' : 'X';
	cout << "Turn #" << currentTurn << "  -  " << currSymbol << "'s Turn" << endl;
	printBoard();
}

int TicTacToeBoard::getTurnCount() {
	return currentTurn;
}


void TicTacToeBoard::printScore() {
	cout << "---------" << endl;
	cout << "| X | O |" << endl;
	cout << "| " << wins[1] << " | " << wins[0] << " |" << endl;
	cout << "---------" << endl;
}