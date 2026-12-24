#include <iostream>
#include <cli11/CLI11.hpp>
#include <nettools/cli/commands/ip_commands.hpp>

int main(int argc, char* argv[])
{
    NetTools::CLI::IPInfoOptions ipInfoOptions;

    ::CLI::App app{"NetTools - A command-line tool for network calculations"};

    NetTools::CLI::registerIPCommands(app, ipInfoOptions);

    CLI11_PARSE(app, argc, argv);

    return 0;
}