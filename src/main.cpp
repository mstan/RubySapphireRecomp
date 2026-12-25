#include "game_entry.h"
#include "field_view.h"

#ifndef GBARECOMP_BUILTIN_NAME
#define GBARECOMP_BUILTIN_NAME "GBA cartridge"
#endif
#ifndef GBARECOMP_BUILTIN_SHA1
#define GBARECOMP_BUILTIN_SHA1 ""
#endif
#ifndef GBARECOMP_WINDOW_TITLE
#define GBARECOMP_WINDOW_TITLE "gbarecomp"
#endif
#ifndef GBARECOMP_BUILTIN_CRC32
#define GBARECOMP_BUILTIN_CRC32 0
#endif
#ifndef GBARECOMP_BUILTIN_REGION
#define GBARECOMP_BUILTIN_REGION ""
#endif
#ifndef GBARECOMP_BOXART
#define GBARECOMP_BOXART ""
#endif
#ifndef GBARECOMP_MOD_GAME_ID
#define GBARECOMP_MOD_GAME_ID ""
#endif
#ifndef GBARECOMP_LAUNCHER_CONFIG_FILENAME
#define GBARECOMP_LAUNCHER_CONFIG_FILENAME ""
#endif
#ifndef GBARECOMP_LAUNCHER_KEYBINDS_FILENAME
#define GBARECOMP_LAUNCHER_KEYBINDS_FILENAME ""
#endif
#ifndef GBARECOMP_LAUNCHER_ROM_CACHE_FILENAME
#define GBARECOMP_LAUNCHER_ROM_CACHE_FILENAME ""
#endif
#ifndef GBARECOMP_LAUNCHER_BIOS_CACHE_FILENAME
#define GBARECOMP_LAUNCHER_BIOS_CACHE_FILENAME ""
#endif


namespace {
void configure_game(gbarecomp::RunOptions& opts, bool mobile) {
    (void)mobile;
    opts.launcher_native_save_bytes = 128u * 1024u;
    opts.bios_free_supported = true;
    opts.builtin_game_name = GBARECOMP_BUILTIN_NAME;
    opts.builtin_rom_sha1  = (sizeof(GBARECOMP_BUILTIN_SHA1) > 1)
                                 ? GBARECOMP_BUILTIN_SHA1
                                 : nullptr;
    // CRC32 of the pinned ROM (same dump the SHA-1 gates on); the
    // launcher's GAME card uses it for its "ROM verified" check.
    opts.builtin_rom_crc32 = GBARECOMP_BUILTIN_CRC32;
    gen3::configure_view(opts, gen3::game_profile());
    opts.mod_game_id       = (sizeof(GBARECOMP_MOD_GAME_ID) > 1)
                                 ? GBARECOMP_MOD_GAME_ID
                                 : nullptr;
    opts.launcher_region   = (sizeof(GBARECOMP_BUILTIN_REGION) > 1)
                                 ? GBARECOMP_BUILTIN_REGION
                                 : nullptr;
    opts.launcher_boxart = (sizeof(GBARECOMP_BOXART) > 1)
                               ? GBARECOMP_BOXART
                               : nullptr;
    opts.launcher_game_config = GBARECOMP_DEFAULT_GAME_CONFIG;  // prefill ROM/BIOS
    opts.launcher_config_filename = (sizeof(GBARECOMP_LAUNCHER_CONFIG_FILENAME) > 1)
                                        ? GBARECOMP_LAUNCHER_CONFIG_FILENAME
                                        : nullptr;
    opts.launcher_keybinds_filename = (sizeof(GBARECOMP_LAUNCHER_KEYBINDS_FILENAME) > 1)
                                          ? GBARECOMP_LAUNCHER_KEYBINDS_FILENAME
                                          : nullptr;
    opts.launcher_rom_cache_filename = (sizeof(GBARECOMP_LAUNCHER_ROM_CACHE_FILENAME) > 1)
                                           ? GBARECOMP_LAUNCHER_ROM_CACHE_FILENAME
                                           : nullptr;
    opts.launcher_bios_cache_filename = (sizeof(GBARECOMP_LAUNCHER_BIOS_CACHE_FILENAME) > 1)
                                            ? GBARECOMP_LAUNCHER_BIOS_CACHE_FILENAME
                                            : nullptr;
}
}  // namespace

namespace gbarecomp {
GameEntry game_entry() {
    return {configure_game, nullptr};
}
}  // namespace gbarecomp
