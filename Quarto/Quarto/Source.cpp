#pragma once
#include "Piece.h"
#include "Board.h"
#include "UnusedPieces.h"
#include <optional>

int main() {
	//Piece piece(Piece::Color::Black, Piece::Shape::Round, Piece::Height::Short, Piece::Style::Full);
	//std::cout << piece;
	//Piece piece(Piece::Color::Black, Piece::Shape::Round, Piece::Height::Short, Piece::Style::Full);
	UnusedPieces unusedPieces;
	Board board;
	std::cout << unusedPieces;
	board[Board::position(0,0)] = unusedPieces.choosePiece("0101"); //board[{0,0}]
	std::cout << board;
	std::cout << unusedPieces;
}