# Changelog

All notable changes to Covenant Weapon Security Protocol (CWSP) will be documented in this file.

The format is based on Keep a Changelog and the project follows Semantic Versioning.

---

## [0.7.0] - Weapon-Specific Explosions

### Added
- Every Covenant weapon has its own Halo explosion, from a tiny green flash for the Plasma Pistol to a huge green blast for the Fuel Rod Cannon.
- **By weapon** option for the explosion severity. When several protected weapons are held, the biggest one decides. Custom weapons use a medium blue explosion.

### Changed
- **By weapon** is the new default. Before, every weapon exploded with a kill distance of about 40 m; now it ranges from about 6 m to 40 m. Choose **Catastrophic** to get the old behaviour back.

### Fixed
- Heavy armour and OPTRE energy shields could save the holder from smaller explosions. The holder now always dies, unless the mission has made the unit invulnerable or the severity is None.

---

## [0.6.0] - Halo Explosions

### Added
- Halo explosions for each severity: plasma grenade (Small), needler supercombine (Medium), fuel rod (Large) and Wraith plasma mortar (Catastrophic).
- **Halo explosions** setting to switch back to the standard Arma explosions.

### Changed
- With OPTRE First Contact loaded, the default explosion now looks like a Wraith plasma mortar instead of a bomb. The kill distance is the same.

The crater marks, needler crystals and sounds belong to OPTRE First Contact and are used from that mod, not copied. Without it, the standard explosions are used.

---

## [0.5.0] - CBA Settings

The defaults keep the behaviour of 0.4.0.

### Added
- CBA Settings, enforced by the server in multiplayer:
  - Custom weapon list with `*` wildcards, with or without the Covenant weapons.
  - Countdown length from 1 to 60 seconds.
  - Explosion severity: None, Small, Medium, Large or Catastrophic.
  - Unauthorized sides.
  - Warning title.
  - On/off switch.
- Per-unit authorization with the `CWSP_authorized` variable.
- Seven more OPTRE First Contact weapons: T51B Carbine, T51/J Repeater, T25/J Rifle (and folded), T33 Fuel Rod Cannon (guided), T60 Pulse Carbine and the T50 Concussion Rifle (spirit).

### Fixed
- Dropping the weapon during the countdown now cancels at once. Before, the sequence kept running for several seconds.
- Dropping a weapon and picking it up again now restarts the full countdown. Before, two sequences overlapped and it exploded early.
- A second protected weapon no longer starts a second sequence.
- Stowing the weapon in a backpack no longer saves it from being destroyed.
- The explosion now happens at the player on ships and other places above water.
- Captive or unconscious players are now checked by their real side.
- The warning text is centred.

---

## [0.4.0] - Audio Integration

### Added
- Modular audio system (`fn_playAudio`).
- Audio cues for each stage of the failsafe sequence:
  - Warning
  - Biometric scan
  - Countdown
  - Activation

### Changed
- Integrated audio playback into the failsafe workflow while keeping the gameplay logic independent from the sound system.

---

## [0.3.0] - System Refactor

### Added
- Modular warning display system (`fn_showWarning`).
- Dedicated effects handler (`fn_playEffects`).

### Changed
- Refactored the failsafe sequence into reusable functions.
- Improved code readability and maintainability.

### Fixed
- Preserved final biometric verification logic during the refactor.

---

## [0.2.1] - Hotfix: Final Verification

### Fixed
- Added a final biometric verification before activation.
- Fixed an issue where the failsafe could still activate after the weapon was dropped during the final activation stage.
- Improved the cancellation flow to ensure players can safely abort the failsafe before final activation.

---

## [0.2.0] - Biometric Scan

### Added
- Multi-stage biometric authentication sequence.
- Biometric scan countdown.
- Covenant weapon whitelist system.
- BLUFOR authorization check.
- Multiplayer-compatible architecture.
- Failsafe cancellation by dropping the weapon.

### Changed
- Replaced weapon prefix detection with a configurable weapon list.
- Improved warning messages with a more immersive authentication flow.

---

## [0.1.0] - First Contact

### Added
- Initial Covenant weapon detection.
- Automatic failsafe activation for unauthorized users.
- Basic 3-second countdown.
- Initial explosion effect.
- First working prototype.
