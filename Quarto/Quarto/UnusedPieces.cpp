#include "UnusedPieces.h"
#include <sstream>
#include <array>
#include <algorithm>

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
	const uint8_t kPermutationPoolSize = 8;
	const uint8_t kMaxPermutations = 5;
	const uint8_t kPermutationSize = 4;

	std::array<uint8_t, kPermutationPoolSize> permutationPool = { 0,0,0,0,1,1,1,1 };

	for (uint8_t currentPermutation = 0; currentPermutation < kMaxPermutations; ++currentPermutation) {
		auto itPoolBegin = permutationPool.begin() + currentPermutation;
		do {
			Piece piece(
				static_cast<Piece::Color>(*itPoolBegin),
				static_cast<Piece::Shape>(*(itPoolBegin + 1)),
				static_cast<Piece::Height>(*(itPoolBegin + 2)),
				static_cast<Piece::Style>(*(itPoolBegin + 3))
			);
			insert(piece);
		} while (std::next_permutation(permutationPool.begin() + currentPermutation, permutationPool.begin() + currentPermutation + kPermutationSize));
	}

	/*insert(Piece(Piece::Color::Black, Piece::Shape::Round, Piece::Height::Short, Piece::Style::Full));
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
	insert(Piece(Piece::Color::White, Piece::Shape::Square, Piece::Height::Tall, Piece::Style::Hollow));*/
}

void UnusedPieces::insert(const Piece& piece) {
	std::stringstream ss;
	ss << piece;
	unusedPieces.insert(std::make_pair(ss.str(), piece));
}