#include "Piece.h"

Piece::Piece(Color color, Shape shape, Height height, Style style)
	:color(color), shape(shape), height(height), style(style) {}

Piece::Color Piece::getColor() const {
	return color;
}

Piece::Shape Piece::getShape() const {
	return shape;
}

Piece::Height Piece::getHeight() const {
	return height;
}

Piece::Style Piece::getStyle() const {
	return style;
}

std::ostream& operator<<(std::ostream& output, const Piece& piece) {
	//return output << static_cast<int>(piece.color) << " " << static_cast<int>(piece.shape) << " "
	//	<< static_cast<int>(piece.height) << " " << static_cast<int>(piece.style);

	return output << static_cast<int>(piece.color) << static_cast<int>(piece.shape)
		<< static_cast<int>(piece.height) << static_cast<int>(piece.style);
}