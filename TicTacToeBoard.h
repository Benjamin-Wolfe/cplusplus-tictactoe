#include <iostream>

using namespace std;


class TicTacToeBoard {
	// Xs on odd turns, Os on even turns
	// Xs are 1s, Os are -1s
private:
	int board[3][3] = {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}};
	static int wins[2]; // 0 is Os, 1 is Xs
	int currentTurn = 1;
public:
	int checkWin();
	int checkWin(int r, int c);
	bool playMove(int r, int c);
	void printBoard();
	void printTurn();
	int getTurnCount();
	static void printScore();
	TicTacToeBoard() {};
};
