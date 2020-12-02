#pragma once
#include <ostream>
#include <string>

#ifdef LOGGING_EXPORTS
#define LOGGING_API _declspec(dllexport)
#else
#define LOGGING_API _declspec(dllimport)
#endif


class LOGGING_API Logger {
public:
	enum  class Level {
		Info,
		Warning,
		Error
	};

private:
	std::ostream& outStream;
	Level level;

public:
	Logger(std::ostream& outStream, Level = Level::Info);
	void log(const std::string&, Level);
};

