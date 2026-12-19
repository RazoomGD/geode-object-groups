#include "EditorUI.hpp"
#include <Geode/modify/GameManager.hpp>

class $modify(GameManager) {
    std::string stringForCustomObject(int customObjectID) {
        if (isMyCustomObject(customObjectID)) {
            if (auto editor = Global::editor()) {
                auto &cuObjs = editor->m_fields->myCustomObjects;
                auto iter = cuObjs.find(std::to_string(customObjectID));
                if (iter != cuObjs.end()) {
                    auto str = iter->second;
                    if (!str.empty()) return str;
                }
            }
        }
        return GameManager::stringForCustomObject(customObjectID);
    }
};
