#pragma once
#include <optional>
#include <fstream>
#include "Piece.h"
#include "Board.h"
#include "UnusedPieces.h"
#include "../Logger/Logger.h"
#include "QuartoGame.h"

int main() {
	//UnusedPieces unusedPieces;
	//Board board;
	//std::cout << unusedPieces;
	//board[Board::position(0,0)] = unusedPieces.choosePiece("0101"); //board[{0,0}]
	//std::cout << board;
	//std::cout << unusedPieces;
	/*std::ofstream output("log.txt", std::ios::app);
	Logger logger(std::cout, Logger::Level::Error);
	logger.log("Info message", Logger::Level::Info);
	logger.log("Error message", Logger::Level::Error);*/
	QuartoGame quarto;
	std::string input;
	do {
		quarto.Run();
	} while (std::cin >> input && input != "ESC");
}