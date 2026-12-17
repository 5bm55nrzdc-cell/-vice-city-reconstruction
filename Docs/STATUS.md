# Development status

## Browser demo — playable prototype
- [x] Replaced the earlier flat 2D mock-up with a Three.js 3D scene
- [x] Added a small city grid, roads, sidewalks, buildings, beach and palm trees
- [x] Added a third-person player character and follow camera
- [x] Added drivable vehicles, enter/exit interaction, acceleration, steering and braking
- [x] Added collectible markers, cash counter, objective text and minimap
- [x] Added keyboard controls and basic touch controls
- [ ] Test on a range of desktop and mobile browsers
- [x] Add basic ambient traffic movement and walking pedestrians
- [x] Upgrade atmosphere with sunset sky, cloud layers, neon signs, rooftop details, balconies and street lamps
- [x] Add procedural ground, asphalt and concrete textures
- [x] Improve car models with bumpers, headlights, taillights, mirrors and wheel rims
- [x] Add crosswalks, a sandy beach, boardwalk and beach props
- [ ] Improve vehicle/pedestrian collision and traffic rules
- [ ] Add mission progression
- [ ] Add audio, settings, save data and performance options

## Unreal Engine 5.6 native project
- [x] Repository and project identity established
- [x] Unreal project descriptor, game/editor targets and C++ runtime module added
- [x] Third-person character class and game mode added
- [x] Initial keyboard/mouse mappings added
- [x] Vehicle pawn prototype added
- [ ] Generate project files with the selected Unreal Engine installation
- [ ] Compile editor target
- [ ] Validate movement and vehicle handling in an editor test map
- [ ] Package a native Windows build

## Verification notes
The browser demo is the currently playable target and is published separately through GitHub Pages. It loads Three.js as an external browser module, so an internet connection is required. The Unreal Engine project remains source scaffolding and has not been compiled or run in Unreal Engine 5.6. Do not treat the browser demo as a packaged native PC executable.
