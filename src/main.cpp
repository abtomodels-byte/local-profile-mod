#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
    void onMyProfile(CCObject* sender) {
        if (GJAccountManager::sharedState()->m_accountID == 0) {
            ProfilePage::create(0, true)->show();
            return;
        }
        MenuLayer::onMyProfile(sender);
    }
};
