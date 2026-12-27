#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(MyPlayLayer, PlayLayer) {
    bool init(GJGameLayer* layer, bool acceptPractice, bool isEditor) {
        if (!PlayLayer::init(layer, acceptPractice, isEditor)) return false;
        log::info("AutoBot loaded!");
        return true;
    }
};
