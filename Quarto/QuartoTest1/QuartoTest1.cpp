#include "pch.h"
#include "CppUnitTest.h"
#include "../Quarto/Piece.h"
#include "../Quarto/Piece.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace QuartoTest1
{
	TEST_CLASS(QuartoTest1)
	{
	public:

		TEST_METHOD(PieceConstructor)
		{
			Piece piece(Piece::Color::Black, Piece::Shape::Round, Piece::Height::Short, Piece::Style::Full);
			Assert::IsTrue(Piece::Style::Full == piece.getStyle());
			//Assert::AreEqual(Piece::Color::Black, piece.getColor());
			//Assert::AreSame(Piece::Color::Black, piece.getColor());
			Assert::IsTrue(Piece::Color::Black == piece.getColor());
		}
		TEST_METHOD(PieceConstructor2)
		{
			Piece piece(Piece::Color::Black, Piece::Shape::Round, Piece::Height::Short, Piece::Style::Full);
			Assert::IsTrue(Piece::Style::Full == piece.getStyle());
			Assert::IsTrue(Piece::Color::Black == piece.getColor());
			Assert::IsTrue(Piece::Height::Short == piece.getHeight());
			Assert::IsTrue(Piece::Style::Full == piece.getStyle());
		}
	};
}
