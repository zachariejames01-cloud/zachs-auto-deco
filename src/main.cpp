
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto menu = this->getChildByID("bottom-menu");

        if (!menu) {
            log::warn("Zach's Auto Deco: Bottom menu not found.");
            return true;
        }

        auto sprite = CCSprite::createWithSpriteFrameName(
            "GJ_likeBtn_001.png"
        );

        if (!sprite) {
            return true;
        }

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(MyMenuLayer::onAutoDeco)
        );

        button->setID("zach-auto-deco-button"_spr);

        menu->addChild(button);
        menu->updateLayout();

        log::info("Zach's Auto Deco loaded!");

        return true;
    }

    void onAutoDeco(CCObject*) {
        FLAlertLayer::create(
            "Zach's Auto Deco",
            "Welcome! Your automatic decoration engine is coming soon.",
            "OK"
        )->show();
    }
};
