#ifndef FRANKIE_ENGINE_DEBUG_HPP
#define FRANKIE_ENGINE_DEBUG_HPP
#include <iostream>

namespace fk
{
    enum class LogLevel { INFO, WARNING, ERR };
    template<typename T>
    inline void debug_print(const T& message, LogLevel level = LogLevel::INFO)
    {
        switch (level)
        {
            case LogLevel::INFO:
                std::cout << "[fk::INFO] " << message << std::endl;
                break;
            case LogLevel::WARNING:
                std::cout << "[fk::WARNING] " << message << std::endl;
                break;
            case LogLevel::ERR:
                std::cout << "[fk::ERROR] " << message << std::endl;
                break;
        }
    }
}

#endif // FRANKIE_ENGINE_DEBUG_HPP