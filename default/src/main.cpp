#include <Geode/modify/PlayerObject.hpp>

using namespace geode::prelude;

class $modify(MyPlayerObject, PlayerObject) {
    void update(float dt) {
        PlayerObject::update(dt);

        if (!m_isDead) {
            this->setRotation(this->getRotation() + dt * 360.f);
        }
    }
};