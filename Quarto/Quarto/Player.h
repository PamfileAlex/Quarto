#pragma once
#include <string>

class Player{
private:
	std::string name;

public:
	Player(const std::string&);
	friend std::ostream& operator<<(std::ostream&, const Player&);
};

