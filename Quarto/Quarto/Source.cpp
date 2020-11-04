#include "Piece.h"

int main() {
	Piece piece(Piece::Color::Black, Piece::Shape::Round, Piece::Height::Short, Piece::Style::Full);
	std::cout << piece;
}