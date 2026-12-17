# Vice City Reconstruction

An original open-world game prototype. The repository contains two related targets:

- **Browser demo:** a playable 3D city prototype published through GitHub Pages.
- **Unreal Engine project:** C++ source scaffolding for a future native PC build.

## Play in a browser

Open the published game: https://5bm55nrzdc-cell.github.io/-vice-city-reconstruction/

The browser demo uses Three.js from jsDelivr. It includes a sunset-lit 3D city with procedural asphalt/concrete/grass textures, detailed vehicles with rims and lights, crosswalks, a sandy beach and timber boardwalk, beach umbrellas, rooftop details, balconies, neon hotel signs, cloud layers and street lamps, third-person character movement, drivable vehicles, moving ambient traffic, walking pedestrians, a follow camera, collectible markers, a minimap, and a basic HUD.

### Browser controls
- WASD: move / drive
- Shift: run
- Space: handbrake
- E: enter or leave a nearby vehicle
- Mouse: look around (click the game first)
- R: reset the active vehicle

A modern browser and an internet connection are required to load the Three.js module.

## Unreal Engine source project

The native project descriptor targets Unreal Engine 5.6. It contains the initial C++ game framework, third-person character, and vehicle pawn prototype.

To build the native Windows game:
1. Install Unreal Engine 5.6 and Visual Studio with the C++ game-development workload.
2. Download or clone this repository.
3. Open `ViceCityReconstruction.uproject` in Unreal Editor.
4. Generate project files if prompted, then compile the editor target.
5. Create and validate a test map before packaging a Windows build.

The Unreal project has not yet been compiled or validated in-editor. The browser demo is the currently playable build; it is separate from the Unreal Engine source project.

## Original-content policy

This project implements original code and content inspired by broad open-world game design patterns. It does not contain Rockstar proprietary source code, assets, maps, characters, or other protected content.
