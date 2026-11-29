# Vehicle prototype

The first vehicle layer is an independently possessable arcade-driving pawn. It is a handling and camera prototype, not production-ready vehicle physics.

## Current behavior
- Keyboard throttle and reverse on W/S.
- Steering on A/D, with steering authority scaled by speed.
- Acceleration, braking/coasting, reverse speed, and collision-swept movement.
- Spring-arm chase camera.
- Engine basic cube mesh used only as a temporary visible placeholder.

## Current limitations
- No wheel, suspension, tire-friction, damage, traffic, or enter/exit systems yet.
- The placeholder mesh must be replaced by original vehicle meshes.
- The pawn must be placed in a test level and possessed by the player to test its controls.
- Handling values are exposed as editable properties for tuning.

## Next vehicle work
1. Add a player interaction flow for entering and leaving a vehicle.
2. Replace placeholder movement with a Chaos Vehicles implementation after validating the plugin and target build.
3. Add vehicle camera modes, speed feedback, and basic damage states.
