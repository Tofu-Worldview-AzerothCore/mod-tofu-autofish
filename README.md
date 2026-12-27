# mod-autofish

Fork of [mod-autofish](https://github.com/Flerp/mod-autofish) by Flerp, which reels in and recasts Fishing for the player. This fork adds an Auto-Fishing spell that fishes until stopped.

<!-- screenshot: Auto-Fishing buff active while the character fishes (docs/mod-autofish.png) -->

- Characters that know Fishing learn Auto-Fishing, which toggles the buff "Fishing the Day Away...".
- With the buff on, bites are reeled in, the catch goes to the bags, and the line is recast.
- The buff ends on movement, combat, full bags, or a second cast.
- Optionally blocks the AFK flag and the client's idle logout while the buff is on.

## Install

Clone into your AzerothCore source: `git clone https://github.com/Tofu-Worldview-AzerothCore/mod-tofu-autofish modules/mod-autofish`, re-run CMake, and rebuild. Copy `conf/mod_autofish.conf.dist` to `mod_autofish.conf`.

Requires the mod-playerbots fork and a client patch that adds spells 900020 and 900021 to Spell.dbc.

License: MIT. Maintained for [Tofu Worldview](https://github.com/Tofu-Worldview-AzerothCore).
