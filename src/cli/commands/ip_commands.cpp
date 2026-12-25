#include <nettools/cli/commands/ip_commands.hpp>
#include <nettools/core/ip_analyzer.hpp>

#include <iostream>

namespace NetTools::CLI
{
    void registerIPCommands(::CLI::App& app, IPInfoOptions& options)
    {
        auto* ip = app.add_subcommand("ip", "IPv4 address options");

        auto* info = ip->add_subcommand(
            "info",
            "Display information about an IPv4 address."
        );

        info->add_option(
            "address",
            options.address,
            "IPv4 address to analyze"
        )->required();

        info->callback([&options]()
        {
            std::cout << "IP Address: " << options.address << '\n';
            
            if(NetTools::Core::isLoopback(options.address)){
                std::cout << "Type: Loopback" << '\n';
            }
            else{
                std::cout << "Type: " << (NetTools::Core::isPrivate(options.address) ? "Private" : "Public") << '\n';
                
            }
        });
    }
}