#include "Player.h"
#include <iostream>

Player::Player(const std::string& name)
	:name(name) {}

std::ostream& operator<<(std::ostream& output, const Player& player){
	return output << player.name;
}
