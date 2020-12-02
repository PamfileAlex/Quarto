#include "Logger.h"

Logger::Logger(std::ostream& outStream, Level level)
	:outStream(outStream), level(level) {}

void Logger::log(const std::string& message, Level messageLevel) {
	if (messageLevel >= level)
		outStream << message << std::endl;
}
