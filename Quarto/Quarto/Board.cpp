#include "Board.h"
#include <tuple>
#include <algorithm>

std::optional<Piece>& Board::operator[](const position& pos) {
	//uint8_t line = pos.first;
	//uint8_t column = pos.second;
	//std::tie(line, column) = pos;
	const auto& [line, column] = pos;
	if (line < 0 || line >= 4 || column < 0 || column >= 4)
		throw "Invalid position";
	return board[line * 4 + column];
}

const std::optional<Piece>& Board::operator[](const position& pos) const {
	//uint8_t line = pos.first;
	//uint8_t column = pos.second;
	const auto& [line, column] = pos;
	if (line < 0 || line >= 4 || column < 0 || column >= 4)
		throw "Invalid position";
	return board[line * 4 + column];
}

std::ostream& operator<<(std::ostream& output, const Board& board) {
	Board::position pos;
	//uint8_t line;
	//uint8_t column;
	//std::tie(line, column) = pos;
	auto& [line, column] = pos;
	for (line = 0; line < 4; line++) {
		for (column = 0; column < 4; column++)
			if (board[pos])
				output << *board[pos] << " ";
			else
				output << "____ ";
		output << std::endl;
	}
	return output;
}

bool Board::isFull() const {
	return std::all_of(board.begin(), board.end(),
		[](const std::optional<Piece>& optionalPiece) {
			return optionalPiece.has_value();
		});
}