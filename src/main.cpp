#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(AutoBotPlayLayer, PlayLayer) {
    struct Fields {
        bool botEnabled = true;
        bool isHolding = false;
        int clickCooldown = 0;
    };

    void applyInput(bool wantHold) {
        if (wantHold && !m_fields->isHolding) {
            this->pushButton(1, true);
            m_fields->isHolding = true;
        } else if (!wantHold && m_fields->isHolding) {
            this->releaseButton(1, true);
            m_fields->isHolding = false;
        }
    }

    void update(float dt) {
        PlayLayer::update(dt);

        if (!m_fields->botEnabled) {
            return;
        }

        if (m_fields->clickCooldown > 0) {
            m_fields->clickCooldown--;
        }
    }
};
