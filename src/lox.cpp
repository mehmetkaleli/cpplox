#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

namespace lox 
{
    static bool had_error = false;

    // Run the interpreter on provided lox syntax
    static void run(const std::string& source) 
    {
        std::cout << source << std::endl;
    }

    // Scan a given lox source code file (e.g. hello_world.lox)
    static void run_file(const std::string& path) 
    {
        std::ifstream file(path);

        if(!file) 
        {
            std::cerr << "Could not open file" << path << '\n';
            std::exit(74);
        }

        std::stringstream buffer;
        buffer << file.rdbuf();

        run(buffer.str());
        
    }

    // Run a REPL to accept code snippets 
    static void repl()
    {   
        std::string line;

        while (true)
        {
            std::cout << "> ";
            if (!std::getline(std::cin, line)) break;
            run(line);
        }
    }

}

int main(int argc, char *argv[]) 
{    
    // Run the interpreter on the provided source code 
    if (argc == 1) {
        lox::repl();
    } else if (argc == 2) {
        std::string arg = argv[1];
        lox::run_file(arg);
    } else {
        std::cout << "Usage: lox [script]" << std::endl;
        exit(64);
    }

    return 0;
}
