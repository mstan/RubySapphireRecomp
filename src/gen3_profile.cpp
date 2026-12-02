#include "profile.h"

namespace gen3 {
const Profile& game_profile() {
#if defined(GEN3_VARIANT_RUBY)
    // ruby USA rev1: variants/ruby/symbols/imported*_symbols.tsv.
    // Map-group pointer independently checked in the ROM lookup literal.
    static constexpr Profile profile{
        .name = "ruby",
        .map_layout = {},
        .main = 0x03001770,
        .overworld = 0x080543C4,
        .map_header = 0x0202E828,
        .backup_map = 0x03004870,
        .save_block = 0x02025734,
        .camera = 0x03000590,
        .map_groups = 0x083085A0,
        .indirect_save = false,
        .objects = 0x030048A0,
        .sprites = 0x02020004,
        .offset_x = 0x030024D0,
        .offset_y = 0x030027E0,
        .windows = 0,
        .doors = 0x0830F9CC,
        .door_count = 34,
        .graphics = 0x0836DC70,
        .facing = 0x0836DC21,
        .face_anims = 0x0837560C,
        .priorities = 0x08376078,
        .palette_sets = 0x083739B4,
        .reflection_type = 0x030005A4,
        .special_palette = 0x030005A6,
        .graphics_count = 218,
        .movement_count = 77,
        .templates_offset = 0xC20,
        .flags_offset = 0x1220,
        .vars_offset = 0x1340,
        .flag_count = 0x900,
        .special_flags = 0x0202E8E2,
        .standard_frame = 0x030005AC,
        .dialogue_frame = 0x030005AE,
        .cursor_sprites = 0x0203A3D0,
        .subsprite_stride = 6,
        .excluded_graphics = {60, 61, 62},
        .mod_package = "pokemon-gen3.enhancement.widescreen",
        .activation_plugins = {"pokemon-gen3.widescreen.v1"},
    };
#elif defined(GEN3_VARIANT_SAPPHIRE)
    // sapphire USA rev1: variants/sapphire/symbols/imported*_symbols.tsv.
    // Map-group pointer independently checked in the ROM lookup literal.
    static constexpr Profile profile{
        .name = "sapphire",
        .map_layout = {},
        .main = 0x03001770,
        .overworld = 0x080543C8,
        .map_header = 0x0202E828,
        .backup_map = 0x03004870,
        .save_block = 0x02025734,
        .camera = 0x03000590,
        .map_groups = 0x08308530,
        .indirect_save = false,
        .objects = 0x030048A0,
        .sprites = 0x02020004,
        .offset_x = 0x030024D0,
        .offset_y = 0x030027E0,
        .windows = 0,
        .doors = 0x0830F95C,
        .door_count = 34,
        .graphics = 0x0836DC00,
        .facing = 0x0836DBB1,
        .face_anims = 0x0837559C,
        .priorities = 0x08376008,
        .palette_sets = 0x08373944,
        .reflection_type = 0x030005A4,
        .special_palette = 0x030005A6,
        .graphics_count = 218,
        .movement_count = 77,
        .templates_offset = 0xC20,
        .flags_offset = 0x1220,
        .vars_offset = 0x1340,
        .flag_count = 0x900,
        .special_flags = 0x0202E8E2,
        .standard_frame = 0x030005AC,
        .dialogue_frame = 0x030005AE,
        .cursor_sprites = 0x0203A3D0,
        .subsprite_stride = 6,
        .excluded_graphics = {60, 61, 62},
        .mod_package = "pokemon-gen3.enhancement.widescreen",
        .activation_plugins = {"pokemon-gen3.widescreen.v1"},
    };
#else
#error Select a reviewed Gen III ROM profile
#endif
    return profile;
}
}
