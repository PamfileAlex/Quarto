#pragma once
#include <array>
#include <optional>
#include "Piece.h"

class Board {
	std::array<std::optional<Piece>, 16> board;

public:
	using position = std::pair<uint8_t, uint8_t>;

	std::optional<Piece>& operator[](const position&);
	const std::optional<Piece>& operator[](const position&) const;
	friend std::ostream& operator<<(std::ostream&, const Board&);
	bool isFull() const;
};

