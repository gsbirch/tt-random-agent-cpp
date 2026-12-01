#pragma once

#include <string>
#include <memory>
#include <tt/ClientFactory.h>

#ifndef RANDOM_AGENT_FACTORY_H
#define RANDOM_AGENT_FACTORY_H

/**
 * A factory that continuously creates {@link RandomAgent}s as needed.
 */
class RandomAgentFactory: public tt::ClientFactory {
    public:
        /**
         * Creates a new random agent factory that connects to a Tandem Tales server
         * on the given URL and port number.
         */
        RandomAgentFactory();

        std::string toString() const override;
        void onStart() const override;
        std::unique_ptr<tt::Client> create() const override;
        void onClose() const override;
        void onStop() const override;
};

#endif
