#include "RandomAgentFactory.h"
#include "RandomAgent.h"

#include <iostream>

RandomAgentFactory::RandomAgentFactory()
{
    
}

std::string RandomAgentFactory::toString() const
{
    return "Random Agent Factory";
}

void RandomAgentFactory::onStart() const
{
    std::cout << *this << " has started." << std::endl;
}

std::unique_ptr<tt::Client> RandomAgentFactory::create() const
{
    return std::make_unique<RandomAgent>();
}

void RandomAgentFactory::onClose() const
{
    std::cout << *this << " has been closed." << std::endl;
}

void RandomAgentFactory::onStop() const
{
    std::cout << *this << " has stopped." << std::endl;
}
