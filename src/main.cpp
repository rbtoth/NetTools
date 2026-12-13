#include <iostream>
#include <string>
#include <vector> 

#include <cli11/CLI11.hpp>

#include <nettools/calculator.hpp>
#include <nettools/formatter.hpp>
#include <nettools/ip_address.hpp>
#include <nettools/subnet.hpp>


int main(int argc, char** argv) {
    CLI::App app{"NetTools - A command-line tool for network calculations"};
    argv = app.ensure_utf8(argv);

    CLI::App* greet = app.add_subcommand("greet", "Greet the user with a message");
    CLI::App* goodbye = app.add_subcommand("goodbye", "Bid farewell to the user");

    std::string name;
    greet->add_option("-n,--name", name, "Name of the user to greet")->required();

    CLI11_PARSE(app, argc, argv);

    if(greet->parsed()) {
        std::cout << "Hello, " << name << "!" << std::endl;
    } else if(goodbye->parsed()) {
        std::cout << "Goodbye!" << std::endl;
    } else {
        std::cout << "No subcommand provided. Use --help for more information." << std::endl;
    }
    
    return 0;
}