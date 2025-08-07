#include <stdio.h>
#include <string>
#include <ctime>
#include <iostream>
#include <list>
#include <unistd.h>
#include <format>
#pragma once

class Logger {
	std::string name;

	Logger(std::string name) {
		this->name = name;
		this->streams.push_back(std::cout);
	}

	void log(std::string text) {
		std::time_t t = std::time(0);
		std::tm *now = std::localtime(&t);

		for (const std::ostream stream : this->streams) {
			stream.print(text);
		}
	}
};
