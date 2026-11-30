#pragma once
#include "AppState.h"

class Window {
public:
    void openWindow();

    void closeWindow();

    void updateExitConfirmation();

    void renderExitConfirmation(bool &shouldClose);

    void renderSidebar(AppState::SidebarTab &sidebarTab);

    void renderViewport(AppState::ViewportMode &viewportMode, AppState::PlaybackStatus &playbackStatus,
                        AppState::ComputeStatus &computeStatus);

private:
    bool exitRequested_{false};

    int getHeight();

    int getWidth();

    void updateSidebarTab(AppState::SidebarTab &sidebarTab, int activeTabIndex);

    void updateViewportMode(AppState::ViewportMode &viewportMode, int activeViewportIndex);

    void updatePlaybackStatus(AppState::PlaybackStatus &playbackStatus, int activePlaybackStatusIndex);

    void updateComputeStatus(AppState::ComputeStatus &computeStatus, int activeComputeStatusIndex);

    void renderViewportStatus(AppState::ViewportMode &viewportMode, AppState::PlaybackStatus &playbackStatus,
                            AppState::ComputeStatus &computeStatus, float viewportWidth);
};
