#include "pch.h"
#include "../Quarto/Piece.h"
#include "../Quarto/Piece.cpp"

TEST(TestCaseName, TestName) {
	Piece piece(Piece::Color::Black, Piece::Shape::Round, Piece::Height::Short, Piece::Style::Full);
	EXPECT_EQ(Piece::Color::Black, piece.getColor());
	//EXPECT_EQ(1, 1);
	//EXPECT_TRUE(true);
}