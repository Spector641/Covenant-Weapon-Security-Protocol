████████████████████████████████████████

        COVENANT WEAPON SECURITY PROTOCOL

████████████████████████████████████████
# Covenant Weapon Security Protocol (CWSP)

![Version](https://img.shields.io/badge/version-0.7.0-blue)
![Status](https://img.shields.io/badge/status-Alpha-orange)
![License](https://img.shields.io/badge/license-MIT-green)

> *"Unauthorized users are not permitted to operate Covenant weaponry."*

CWSP is an immersive, multiplayer-focused security system for **Arma 3** inspired by the **Halo** universe.

The project introduces biometric authentication and configurable failsafe mechanisms for Covenant weapons, preventing unauthorized personnel from operating alien technology safely.

Rather than simply removing weapons, CWSP aims to recreate the feeling that Covenant equipment is designed exclusively for Covenant species.

---

## Features

### Current
- Covenant weapon detection
- Multiplayer compatible
- Dedicated server support
- Biometric authentication system with scan and countdown
- Drop the weapon to abort the failsafe
- CBA Settings: custom weapon list, countdown length, explosion severity, unauthorized sides and warning title
- Halo explosions, with a different one for each kind of Covenant weapon
- Per-unit authorization for mission makers

### Planned
- Halo-inspired warning interface
- Covenant warning sounds

---

## Settings

Open **Options > Game > Configure Addons > Covenant Weapon Security Protocol**. In multiplayer the server's values apply to everyone.

| Setting | Default | What it does |
| --- | --- | --- |
| Enable protocol | On | Turns the whole system on or off |
| Warning title | COVENANT WEAPON SECURITY PROTOCOL | Heading of every warning |
| Include Covenant weapons | On | Protects the built-in OPTRE First Contact list |
| Custom weapons | empty | Extra weapon class names, separated by commas |
| BLUFOR / OPFOR / Independent / Civilian | BLUFOR only | Sides that trigger the failsafe |
| Countdown | 3 seconds | Final countdown, 1 to 60 seconds. The warning and scan add about 2 seconds |
| Explosion severity | By weapon | By weapon, or one size for all: None, Small (about 10 m), Medium (15 m), Large (30 m) or Catastrophic (40 m) |
| Halo explosions | On | Uses Halo explosions instead of the standard Arma ones. Needs OPTRE First Contact |

### Explosions

With **By weapon**, every Covenant weapon has its own explosion and kill distance:

| Weapon | Halo explosion | Kills within about |
| --- | --- | --- |
| Plasma Pistol | Tiny, green | 6 m |
| Needle Rifle | Small, pink with crystals | 10 m |
| T51 Carbines | Small, green | 10 m |
| Plasma Rifles, Repeaters, Pulse Carbine | Medium, blue | 15 m |
| Needler | Medium, pink supercombine with flying crystals | 15 m |
| Beam Rifle | Medium, purple | 15 m |
| Concussion Rifle | Large, pink | 30 m |
| Fuel Rod Cannon | Catastrophic, green | 40 m |

- Holding several protected weapons sets off only the biggest explosion.
- Custom weapons use the medium blue explosion.
- The holder always dies, even in heavy armour or behind an energy shield.

The other options use one explosion for every weapon:

| Severity | Halo explosion | Kills within about |
| --- | --- | --- |
| Small | Plasma grenade, blue | 10 m |
| Medium | Needler supercombine, pink | 15 m |
| Large | Fuel rod, green | 30 m |
| Catastrophic | Wraith plasma mortar, blue-violet | 40 m |

Halo explosions kill within the same distance as the standard ones. Without OPTRE First Contact the standard explosions are used.

### Custom weapons

```
arifle_MX_F, hgun_P07_F, XCOM_*
```

- End a name with `*` to protect every weapon that starts with it.
- Upper and lower case do not matter.
- In the Virtual Arsenal, select a weapon and press Ctrl+C to export its class name.

### Using it without Covenant weapons

Turn off **Include Covenant weapons**, add your own weapons under **Custom weapons** and change the **Warning title**.

### Authorizing single units

These override the side settings for one unit:

```sqf
_unit setVariable ["CWSP_authorized", true, true];   // always allowed
_unit setVariable ["CWSP_authorized", false, true];  // never allowed
```

The failsafe reacts to weapons a player picks up. Weapons given by the mission or chosen in the Arsenal do not trigger it.

---

## Design Philosophy

CWSP is designed to feel like a natural extension of Halo lore.

Instead of punishing players instantly, the system creates tension.

Example:

```
COVENANT WEAPON SECURITY PROTOCOL

WARNING

FOREIGN BIOMETRIC SIGNATURE DETECTED

Authentication failed.

Failsafe activating...

3...
2...
1...
```

If the player drops the weapon before the countdown ends, the failsafe is cancelled.

Keeping the weapon results in catastrophic weapon failure.

---

## Compatibility

Designed for:

- Arma 3
- CBA_A3
- TCP
- OPTRE
- OPTRE First Contact

Future support for additional Halo mods is planned.

---

## Roadmap

### Phase 1 — Mission Framework
- Weapon detection
- Countdown
- Failsafe
- Dedicated server support

### Phase 2 — Immersion
- Sounds
- Effects
- UI
- Weapon-specific behavior

### Phase 3 — Addon
- Standalone mod
- CBA Settings
- Documentation
- Steam Workshop release

---

## Contributing

Suggestions, bug reports and feature requests are always welcome.

The goal of CWSP is to become a flexible framework that mission makers and Halo communities can easily integrate into their servers.

---

## Disclaimer

CWSP is a community-made fan project.

Halo is a property of Microsoft and Halo Studios.

Arma 3 is developed by Bohemia Interactive.

This project is not affiliated with or endorsed by Microsoft, Halo Studios, Bohemia Interactive, OPTRE or any Halo mod development team.
## Support & Credits

---

**Development & Design:** 
* **Spector641** - Lead Developer

If you want to support the ongoing development sprints of CWSP:
* [Become a Patron on Patreon](https://www.patreon.com/Spector641)
* [Türkiye'den destek olmak için](https://donate.bynogame.com/spector)

## License

This project is licensed under the MIT License - see the LICENSE file for details.
