#include <iostream>
#include <string>
#include "QuartoGame.h"
#include "Board.h"
#include "Player.h"
#include "UnusedPieces.h"

void QuartoGame::Run() {
	Board board;
	std::string playerName;

	std::cout << "Introduceti numele pentru player1: ";
	std::cin >> playerName;
	Player player1(playerName);

	std::cout << "Introduceti numele pentru player2: ";
	std::cin >> playerName;
	Player player2(playerName);

	UnusedPieces unusedPieces;
	std::reference_wrapper<Player> pickingPlayer(player1), placingPlayer(player2);

	while (true) {
		system("cls");
		std::cout << board << std::endl;

		std::cout << "Piese disponibile:" << std::endl;
		std::cout << unusedPieces;

		std::cout << pickingPlayer << " trebuie sa aleaga o piesa ";
		std::string pieceName;
		std::cin >> pieceName;
		Piece piece;
		try {
			piece = unusedPieces.choosePiece(pieceName);
		}
		catch (const char* message) {
			std::cout << message << std::endl;
		}


		int line, column;
		std::cout << placingPlayer << " trebuie sa aleaga o pozitie ";
		std::cin >> line >> column;
		try {
			board[{line, column}] = std::move(piece);
		}
		catch (const char* message) {
			std::cout << message << std::endl;
		}

		std::swap(pickingPlayer, placingPlayer);
	}
}
