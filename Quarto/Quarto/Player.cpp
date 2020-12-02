#include "Player.h"
#include <iostream>

Player::Player(const std::string& name)
	:name(name) {}

std::ostream& operator<<(std::ostream& output, const Player& player) {
	return output << player.name;
}

Piece Player::pickPiece(std::istream& input, UnusedPieces& unusedPieces) const {
	std::string pieceName;
	std::cout << name << " trebuie sa aleaga o piesa ";
	input >> pieceName;
	return unusedPieces.choosePiece(pieceName);
}

void Player::placePiece(std::istream& input, Board& board, Piece&& piece) const {
	std::cout << name << " trebuie sa aleaga o pozitie ";
	int line, column;
	if (input >> line)
		if (input >> column) {
			board[{line, column}] = std::move(piece);
			return;
		}
	throw "Please enter only 2 numbers";
}