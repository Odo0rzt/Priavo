#pragma once

namespace Zoom {
    static bool enabled = false;
    static float zoomLevel = 2.0f;

    inline void Init() {}
    inline void SetEnabled(bool state) { enabled = state; }
    inline bool IsEnabled() { return enabled; }
    inline void SetZoomLevel(float level) { zoomLevel = level; }
    inline float GetZoomLevel() { return zoomLevel; }
    inline void Update() {
        if (!enabled) return;
        // Camera FOV zoom logic
    }
}
