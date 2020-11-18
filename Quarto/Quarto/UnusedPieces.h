#pragma once
#include <unordered_map>
#include "Piece.h"

class UnusedPieces{
private:
	std::unordered_map<std::string, Piece> unusedPieces;

public:
	UnusedPieces();
	Piece choosePiece(const std::string&);
	friend std::ostream& operator<<(std::ostream&, const UnusedPieces&);

private:
	void Initialize();
	void insert(const Piece&);
};

