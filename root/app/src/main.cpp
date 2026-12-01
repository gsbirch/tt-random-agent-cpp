#include "RandomAgent.h"
#include "RandomAgentFactory.h"

#include <iostream>
#include <string>
#include <algorithm>

std::string rpad(const std::string& str) {
    return str + std::string(std::max(0, 16 - (int)str.length()), ' ');
}

/**
 * Create and run a {@link RandomAgentFactory}.
 */
int main() {
    /** The name of this agent */
    const std::string NAME = "Tandem Tales Random Agent (C++)";
    
    /** The version number of this agent */
    const std::string VERSION = "1.0.0";
    
    /** The authors of this agent */
    const std::string AUTHORS = "Gage Birchmeier";
    
    /** The full title of this agent */
    const std::string TITLE = NAME + " v" + VERSION + " by " + AUTHORS;
    
    std::cout << TITLE << std::endl;
    
    // Create Agent Factory
    try {
        RandomAgentFactory factory = RandomAgentFactory();
        factory.execute();
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
        return 1;
    }
    return 0;
}