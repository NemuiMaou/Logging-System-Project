#include "log.h"
// #include "logger.h"

int main(){

    Log::initialize(LogLevels::WARNING);     // use enums for different levels of warning
    Log::log(LogLevels::INFO, "started logging");
    // code stuff
    Log::log(LogLevels::WARNING, "memory allocated");
    // code stuff
    Log::log(LogLevels::ERROR, "couldnt open file");
    Log::setLevel(LogLevels::INFO);
    Log::log(LogLevels::INFO, "updated log level");
    Log::setLevel(LogLevels::ERROR);
    Log::log(LogLevels::WARNING, "updated log level");


    return 0;
}