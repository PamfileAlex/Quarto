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

	while (!board.isFull()) {
		system("cls");
		std::cout << board << std::endl;

		std::cout << "Piese disponibile:" << std::endl;
		std::cout << unusedPieces;

		Piece piece;
		while (true) {
			try {
				piece = std::move(pickingPlayer.get().pickPiece(std::cin, unusedPieces));
				break;
			}
			catch (const char* message) {
				std::cout << message << std::endl;
			}
		}

		while (true) {
			try {
				placingPlayer.get().placePiece(std::cin, board, std::move(piece));
				break;
			}
			catch (const char* message) {
				std::cout << message << std::endl;
			}
		}

		std::swap(pickingPlayer, placingPlayer);
	}
}
