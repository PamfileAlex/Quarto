#include "UnusedPieces.h"
#include <sstream>

UnusedPieces::UnusedPieces() {
	Initialize();
}

Piece UnusedPieces::choosePiece(const std::string& key) {
	auto extracted = unusedPieces.extract(key);
	if (extracted)
		return std::move(extracted.mapped());
	else
		throw "Piece not Found";
}

std::ostream& operator<<(std::ostream& output, const UnusedPieces& unusedPieces) {
	for (auto piece : unusedPieces.unusedPieces)
		output << piece.first << " ";
	return output << std::endl;
}

void UnusedPieces::Initialize() {
	insert(Piece(Piece::Color::Black, Piece::Shape::Round, Piece::Height::Short, Piece::Style::Full));
	insert(Piece(Piece::Color::Black, Piece::Shape::Round, Piece::Height::Short, Piece::Style::Hollow));
	insert(Piece(Piece::Color::Black, Piece::Shape::Round, Piece::Height::Tall, Piece::Style::Full));
	insert(Piece(Piece::Color::Black, Piece::Shape::Round, Piece::Height::Tall, Piece::Style::Hollow));
	insert(Piece(Piece::Color::Black, Piece::Shape::Square, Piece::Height::Short, Piece::Style::Full));
	insert(Piece(Piece::Color::Black, Piece::Shape::Square, Piece::Height::Short, Piece::Style::Hollow));
	insert(Piece(Piece::Color::Black, Piece::Shape::Square, Piece::Height::Tall, Piece::Style::Full));
	insert(Piece(Piece::Color::Black, Piece::Shape::Square, Piece::Height::Tall, Piece::Style::Hollow));
	insert(Piece(Piece::Color::White, Piece::Shape::Round, Piece::Height::Short, Piece::Style::Full));
	insert(Piece(Piece::Color::White, Piece::Shape::Round, Piece::Height::Short, Piece::Style::Hollow));
	insert(Piece(Piece::Color::White, Piece::Shape::Round, Piece::Height::Tall, Piece::Style::Full));
	insert(Piece(Piece::Color::White, Piece::Shape::Round, Piece::Height::Tall, Piece::Style::Hollow));
	insert(Piece(Piece::Color::White, Piece::Shape::Square, Piece::Height::Short, Piece::Style::Full));
	insert(Piece(Piece::Color::White, Piece::Shape::Square, Piece::Height::Short, Piece::Style::Hollow));
	insert(Piece(Piece::Color::White, Piece::Shape::Square, Piece::Height::Tall, Piece::Style::Full));
	insert(Piece(Piece::Color::White, Piece::Shape::Square, Piece::Height::Tall, Piece::Style::Hollow));
}

void UnusedPieces::insert(const Piece& piece) {
	std::stringstream ss;
	ss << piece;
	unusedPieces.insert(std::make_pair(ss.str(), piece));
}