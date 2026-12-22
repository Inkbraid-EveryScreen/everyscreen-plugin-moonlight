// everyscreen-moonlight: EveryScreen's plugin for Sunshine (GameStream) hosts.

#include <memory>
#include <string>

#include "everyscreen/plugin.h"
#include "moonlight/options.h"
#include "moonlight/session.h"

#ifndef PLUGIN_VERSION
#define PLUGIN_VERSION "0.0.0"
#endif

namespace {

std::unique_ptr<everyscreen::Session> start(everyscreen::Host& host, const everyscreen::Connect& c) {
    std::string error;
    auto options = moonlight::parse_options(c.address, error);
    if (!options) host.finish(everyscreen::State::failed, error);
    return moonlight::start_session(host, *options);
}

}  // namespace

int main() {
    everyscreen::Info info{"MOONLIGHT", "Moonlight", PLUGIN_VERSION, {"cursor", "audio"}, 1, 1};
    return everyscreen::run(info, start);
}
