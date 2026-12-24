#pragma once

#include <string>

namespace NetTools::Core
{
    bool isPrivate(const std::string& address);
    bool isLoopback(const std::string& address);
}