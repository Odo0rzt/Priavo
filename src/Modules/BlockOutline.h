#pragma once

namespace BlockOutline {
    static bool enabled = false;

    inline void Init() {}
    inline void SetEnabled(bool state) { enabled = state; }
    inline bool IsEnabled() { return enabled; }
    inline void Update() {
        if (!enabled) return;
        // Block outline rendering logic
    }
}
