#pragma once
#include <iostream>
#include <fstream>

// Levels for logging system
enum LogLevels{
    INFO,
    WARNING,
    ERROR,
};

class Log{
private:
    static LogLevels level;
    static std::ofstream loggingFile;

public:

    static void initialize(LogLevels initialLevel){
        // would need to fix, but assuming we dont try to initialize logging more than once and that we start with initializing too

        // Handles starting level
        level = initialLevel;
        log(level, "Logging initialized");
        
    }

    static void setLevel(LogLevels newLevel){
        level = newLevel;
    }

    static void log(LogLevels newLevel, const std::string message){
        if (newLevel >= level){
            // Get the prefix of the type of log
            std::string prefix;
            switch (newLevel){
                case INFO:      prefix = "[INFO] "; break;
                case WARNING:   prefix = "[WARNING] "; break;
                case ERROR:     prefix = "[ERROR] "; break;
            }
            // Give us our logging message
            std::string printMessage = prefix + message;

            // Prints to file
            Log::loggingFile << printMessage << std::endl;
            // Prints to the terminal
            std::cout << printMessage << std::endl;
        }
    }
};

// Initializing static variables
LogLevels Log::level = INFO;
std::ofstream Log::loggingFile("LoggingFile.txt");