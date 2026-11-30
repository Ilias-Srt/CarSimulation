#pragma once
#include "Window.h"
#include "AppState.h"

class Application {
    public:
        void run();

    private:
        Window window_;
        bool shouldEndApp_{false};
        AppState::SidebarTab sidebarTab_{AppState::SidebarTab::Runs};
        AppState::ViewportMode viewportMode_{AppState::ViewportMode::Empty};
        AppState::PlaybackStatus playbackStatus_{AppState::PlaybackStatus::Stopped};
        AppState::ComputeStatus computeStatus_{AppState::ComputeStatus::Idle};
};
