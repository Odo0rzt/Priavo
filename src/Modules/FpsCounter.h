#pragma once

namespace FpsCounter {
    static bool enabled = true;

    inline void Init() {}
    inline void SetEnabled(bool state) { enabled = state; }
    inline bool IsEnabled() { return enabled; }
    inline void Update() {
        if (!enabled) return;
        // FPS counter update/render logic
    }
}
