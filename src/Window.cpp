#include "Window.h"
#include "raylib.h"
#define RAYGUI_IMPLEMENTATION
#include "Application.h"
#include "raygui.h"
#include "HelperFunctions.h"
#include "UiLayout.h"

void Window::openWindow() {
    SetConfigFlags(FLAG_WINDOW_RESIZABLE);

    InitWindow(UiLayout::kInitialWidth, UiLayout::kInitialHeight, "CarSimulation");

    SetExitKey(KEY_NULL); //Disable escape key to not bypass the exit confirmation
    SetTargetFPS(60);

    Image image = LoadImage("../assets/icon.png"); //Make sure the path remains correct
    SetWindowIcon(image);
    UnloadImage(image);
}

void Window::closeWindow() {
    CloseWindow();
}

void Window::updateExitConfirmation() {
    if (WindowShouldClose() || IsKeyPressed(KEY_ESCAPE)) {
        exitRequested_ = true; // disable all controls (later)
    }
}

void Window::renderExitConfirmation(bool &shouldClose) {
    // later asks to save
    if (exitRequested_ == true) {
        int btnActive = -1;
        GuiMessageBox(Rectangle{
                          (getWidth() - UiLayout::kExitDialogWidth) / 2,
                          (getHeight() - UiLayout::kExitDialogHeight) / 2, UiLayout::kExitDialogWidth,
                          UiLayout::kExitDialogHeight
                      },
                      "Close CarSimulation",
                      "Are you sure you want to leave the app?", "Yes;No", &btnActive);
        if (btnActive == 0 || btnActive == 2) {
            exitRequested_ = false;
        } else if (btnActive == 1) {
            shouldClose = true;
        };
    }
}

void Window::updateSidebarTab(AppState::SidebarTab &sidebarTab, int activeTabIndex) {
    if (activeTabIndex == 0) {
        sidebarTab = AppState::SidebarTab::Runs;
    } else if (activeTabIndex == 1) {
        sidebarTab = AppState::SidebarTab::Configuration;
    } else if (activeTabIndex == 2) {
        sidebarTab = AppState::SidebarTab::DigitalTwin;
    }
}


void Window::renderSidebar(AppState::SidebarTab &sidebarTab) {
    const float sidebarWidth =
            getWidth() * UiLayout::kSidebarRatio
            - UiLayout::kOuterMargin;

    const float panelHeight =
            getHeight() - UiLayout::kPanelTop
            - UiLayout::kOuterMargin;

    const float tabWidth =
            (sidebarWidth -
             (UiLayout::kSidebarTabCount - 1) * UiLayout::kTabSpacing)
            / UiLayout::kSidebarTabCount;

    int activeTabIndex = static_cast<int>(sidebarTab);

    GuiSetStyle(TABBAR, TAB_ITEMS_WIDTH, static_cast<int>(tabWidth));

    GuiTabBar(
        Rectangle{
            UiLayout::kOuterMargin,
            UiLayout::kOuterMargin,
            sidebarWidth,
            UiLayout::kHeaderHeight
        },
        "Runs;Configuration;Digital Twin",
        nullptr,
        &activeTabIndex
    );

    updateSidebarTab(sidebarTab, activeTabIndex);

    if (activeTabIndex == 0) {
        GuiPanel(
            Rectangle{
                UiLayout::kOuterMargin, UiLayout::kPanelTop,
                sidebarWidth, panelHeight
            },
            "Previous Runs"
        );
    } else if (activeTabIndex == 1) {
        GuiPanel(
            Rectangle{
                UiLayout::kOuterMargin, UiLayout::kPanelTop,
                sidebarWidth, panelHeight
            },
            "Configure New Run"
        );
    } else if (activeTabIndex == 2) {
        GuiPanel(
            Rectangle{
                UiLayout::kOuterMargin, UiLayout::kPanelTop,
                sidebarWidth, panelHeight
            },
            "Configure Digital Twin"
        );
    }
}

void Window::updateViewportMode(
    AppState::ViewportMode &viewportMode,
    int activeViewportIndex
) {
    // later implemented by texture maker
    if (activeViewportIndex == 0) {
        viewportMode = AppState::ViewportMode::Empty;
    } else if (activeViewportIndex == 1) {
        viewportMode = AppState::ViewportMode::Live;
    } else if (activeViewportIndex == 2) {
        viewportMode = AppState::ViewportMode::Replay;
    }
}

void Window::renderViewportStatus(
    AppState::ViewportMode &viewportMode,
    AppState::PlaybackStatus &playbackStatus,
    AppState::ComputeStatus &computeStatus,
    float viewportWidth
) {
    const float viewportX =
            getWidth() * UiLayout::kSidebarRatio
            + UiLayout::kColumnGap;

    GuiStatusBar(
        Rectangle{
            viewportX,
            UiLayout::kOuterMargin,
            viewportWidth,
            UiLayout::kHeaderHeight
        },
        TextFormat(
            "Viewport: %s | Playback: %s | Compute: %s",
            HelperFunctions::toString(viewportMode),
            HelperFunctions::toString(playbackStatus),
            HelperFunctions::toString(computeStatus)
        )
    );
}

void Window::renderViewport(
    AppState::ViewportMode &viewportMode,
    AppState::PlaybackStatus &playbackStatus,
    AppState::ComputeStatus &computeStatus
) {
    const float viewportX =
            getWidth() * UiLayout::kSidebarRatio
            + UiLayout::kColumnGap;

    const float viewportWidth =
            getWidth() - viewportX
            - UiLayout::kOuterMargin;

    const float viewportHeight =
            getHeight() - UiLayout::kPanelTop
            - UiLayout::kOuterMargin;

    renderViewportStatus(
        viewportMode,
        playbackStatus,
        computeStatus,
        viewportWidth
    );

    GuiPanel(
        Rectangle{
            viewportX,
            UiLayout::kPanelTop,
            viewportWidth,
            viewportHeight
        },
        nullptr
    );
}


void Window::updatePlaybackStatus(AppState::PlaybackStatus &playbackStatus, int activePlaybackStatusIndex) {
    //later implemented by texture maker
    if (activePlaybackStatusIndex == 0) {
        playbackStatus = AppState::PlaybackStatus::Stopped;
    } else if (activePlaybackStatusIndex == 1) {
        playbackStatus = AppState::PlaybackStatus::Paused;
    } else if (activePlaybackStatusIndex == 2) {
        playbackStatus = AppState::PlaybackStatus::Playing;
    }
}

void Window::updateComputeStatus(AppState::ComputeStatus &computeStatus, int activeComputeStatusIndex) {
    //later implemented by computer
    if (activeComputeStatusIndex == 0) {
        computeStatus = AppState::ComputeStatus::Idle;
    } else if (activeComputeStatusIndex == 1) {
        computeStatus = AppState::ComputeStatus::Computing;
    } else if (activeComputeStatusIndex == 2) {
        computeStatus = AppState::ComputeStatus::Completed;
    }
}

int Window::getWidth() {
    return GetScreenWidth();
}

int Window::getHeight() {
    return GetScreenHeight();
}
