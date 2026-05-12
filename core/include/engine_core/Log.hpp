#ifndef __ENGINE_CORE_LOG_HPP__
#define __ENGINE_CORE_LOG_HPP__

#include <spdlog/spdlog.h>

namespace EngineCore {
#ifdef NDEBUG
    #define LOG_INFO(...)
    #define LOG_WARN(...)
    #define LOG_ERROR(...)
    #define LOG_CRITICAL(...)
#else
    #define LOG_INFO(...) spdlog::info(__VA_ARGS__)
    #define LOG_WARN(...) spdlog::warn(__VA_ARGS__)
    #define LOG_ERROR(...) spdlog::error(__VA_ARGS__)
    #define LOG_CRITICAL(...) spdlog::critical(__VA_ARGS__)
#endif
}

#endif // __ENGINE_CORE_LOG_HPP__