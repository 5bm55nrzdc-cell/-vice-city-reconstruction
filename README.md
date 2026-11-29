# Vice City Reconstruction

An original PC open-world action game prototype built with Unreal Engine 5 and C++.

This project studies publicly observable open-world game design patterns and implements original systems. It does not contain or claim to reproduce Rockstar's proprietary source code, assets, maps, characters, or other protected content.

## Technology
- Unreal Engine 5 (C++)
- World Partition and Data Layers for large-world organization
- Enhanced Input for player controls
- Gameplay Tags and modular runtime systems as the project grows

## Current status
Foundation / Stage 1: project architecture and a minimal C++ runtime module.

This is source scaffolding and documentation. It is not yet a playable game, and it has not been compiled against an installed Unreal Engine version.

## Development principles
1. Keep systems modular and testable.
2. Prefer data-driven configuration over hard-coded content.
3. Treat streaming, save/load, AI, traffic, and mission logic as separate systems.
4. Profile before optimizing; avoid unsupported performance claims.
5. Use original names, code, art, audio, and world design.

## Planned systems
- Core game framework and configuration
- Player character, camera, and interaction
- Large-world layout and streaming
- NPC simulation and schedules
- Vehicle handling and traffic
- Law-enforcement response and wanted-state logic
- Mission framework and save/load
- UI, accessibility, profiling, and automated tests

## Getting started
1. Install a supported Unreal Engine 5 release and Visual Studio with the C++ game-development workload.
2. Generate project files by opening ViceCityReconstruction.uproject from Unreal Editor or its context menu.
3. Build the ViceCityReconstructionEditor target.
4. Open the project and create original test content.

See Docs/Architecture/OVERVIEW.md and Docs/STATUS.md.
