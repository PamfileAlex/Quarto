#pragma once
#include <string>
#include "Piece.h"
#include "Board.h"
#include "UnusedPieces.h"

class Player {
private:
	std::string name;

public:
	Player(const std::string&);
	friend std::ostream& operator<<(std::ostream&, const Player&);
	Piece pickPiece(std::istream&, UnusedPieces&) const;
	void placePiece(std::istream&, Board&, Piece&&) const;
};

