#pragma once
#include <iostream>

class Piece {
public:
	enum class Color :uint8_t {
		Black,
		White
	};
	enum class Shape :uint8_t {
		Round,
		Square
	};
	enum class Height :uint8_t {
		Short,
		Tall
	};
	enum class Style :uint8_t {
		Full,
		Hollow
	};

private:
	Color color : 1;
	Shape shape : 1;
	Height height : 1;
	Style style : 1;

public:
	Piece() = default;
	Piece(Color, Shape, Height, Style);
	Color getColor() const;
	Shape getShape() const;
	Height getHeight() const;
	Style getStyle() const;

	friend std::ostream& operator<<(std::ostream&, const Piece&);
};

