#ifndef CARSIMULATION_HELPERFUNCTIONS_H
#define CARSIMULATION_HELPERFUNCTIONS_H
#include "AppState.h"


namespace HelperFunctions {
    inline const char* toString(AppState::ViewportMode mode) {
        switch (mode) {
            case AppState::ViewportMode::Empty:  return "Empty";
            case AppState::ViewportMode::Live:   return "Live";
            case AppState::ViewportMode::Replay: return "Replay";
        }
        return "Unknown";
    }

    inline const char* toString(AppState::ComputeStatus status) {
        switch (status) {
            case AppState::ComputeStatus::Idle:  return "Idle";
            case AppState::ComputeStatus::Computing: return "Computing";
            case AppState::ComputeStatus::Completed: return "Completed";
        }
        return "Unknown";
    }

    inline const char* toString(AppState::PlaybackStatus status) {
        switch (status) {
            case AppState::PlaybackStatus::Stopped:  return "Stopped";
            case AppState::PlaybackStatus::Paused:  return "Paused";
            case AppState::PlaybackStatus::Playing:  return "Playing";
        }
        return "Unknown";
    }
}


#endif //CARSIMULATION_HELPERFUNCTIONS_H