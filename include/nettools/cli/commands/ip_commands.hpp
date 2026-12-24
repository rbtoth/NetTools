#pragma once

#include <cli11/CLI11.hpp>
#include <string>

namespace NetTools::CLI
{
    struct IPInfoOptions
    {
        std::string address;
    };

    void registerIPCommands(::CLI::App& app, IPInfoOptions& options);
}