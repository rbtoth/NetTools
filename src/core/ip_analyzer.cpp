#include <nettools/core/ip_analyzer.hpp>

namespace NetTools::Core{
    bool isPrivate(const std::string& address){
        return address.starts_with("10.") ||
               address.starts_with("192.168.") ||
               address.starts_with("172.16.");
    }

    bool isLoopback(const std::string& address){
        return address.starts_with("127.");
    }
}