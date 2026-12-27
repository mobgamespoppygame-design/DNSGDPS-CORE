#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(DNSMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        Notification::create(
            "Welcome to DNSGDPS!",
            NotificationIcon::Success
        )->show();

        return true;
    }
};
