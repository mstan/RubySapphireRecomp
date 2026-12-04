cmake_minimum_required(VERSION 3.20)
project(RubySapphireRecomp VERSION 0.0.12 LANGUAGES C CXX)
set(GBARECOMP_ROOT "${CMAKE_CURRENT_SOURCE_DIR}/gbarecomp" CACHE PATH "Shared engine")
include("${GBARECOMP_ROOT}/cmake/GbaGame.cmake")
include("${GBARECOMP_ROOT}/cmake/GbaGen3View.cmake")
set(GBA_GAME_VARIANT ruby CACHE STRING "Supported cartridge variant")
set_property(CACHE GBA_GAME_VARIANT PROPERTY STRINGS ruby sapphire)
if(GBA_GAME_VARIANT STREQUAL "ruby")
    gbarecomp_add_game(RubyRecomp
        CONFIG variants/ruby/game.toml DEBUG_PORT 19872 WINDOW_TITLE "RubyRecomp"
        STACK 268435456
        BOXART variants/ruby/launcher/boxart.tga
        CONFIG_OVERLAYS variants/ruby/symbols/AXVE_symbols.toml
        SYMBOLS variants/ruby/symbols/imported_symbols.tsv DATA_SYMBOLS variants/ruby/symbols/imported_data_symbols.tsv
        DEFINITIONS "GBARECOMP_BUILTIN_NAME=\"Pokemon Ruby (USA)\""
            "GBARECOMP_BUILTIN_SHA1=\"610b96a9c9a7d03d2bafb655e7560ccff1a6d894\""
            GBARECOMP_BUILTIN_CRC32=0x61641576 "GBARECOMP_BUILTIN_REGION=\"USA\""
            "GBARECOMP_MOD_GAME_ID=\"pokemon-ruby-us\""
            "GBARECOMP_BOXART=\"assets/img/boxart.tga\""
            "GBARECOMP_LAUNCHER_CONFIG_FILENAME=\"config_ruby.ini\""
            "GBARECOMP_LAUNCHER_KEYBINDS_FILENAME=\"keybinds_ruby.ini\""
            "GBARECOMP_LAUNCHER_ROM_CACHE_FILENAME=\"rom_ruby.cfg\""
            "GBARECOMP_LAUNCHER_BIOS_CACHE_FILENAME=\"bios_ruby.cfg\""
        SOURCES src/main.cpp src/mods/rs_absolute_rtc_plugin.cpp)
    gbarecomp_target_gen3_view(RubyRecomp PROFILE src/gen3_profile.cpp)
    target_compile_definitions(RubyRecomp PRIVATE GEN3_VARIANT_RUBY=1)
elseif(GBA_GAME_VARIANT STREQUAL "sapphire")
    gbarecomp_add_game(SapphireRecomp
        CONFIG variants/sapphire/game.toml DEBUG_PORT 19882 WINDOW_TITLE "SapphireRecomp"
        STACK 268435456
        BOXART variants/sapphire/launcher/boxart.tga
        CONFIG_OVERLAYS variants/sapphire/symbols/AXPE_symbols.toml
        SYMBOLS variants/sapphire/symbols/imported_symbols.tsv DATA_SYMBOLS variants/sapphire/symbols/imported_data_symbols.tsv
        DEFINITIONS "GBARECOMP_BUILTIN_NAME=\"Pokemon Sapphire (USA)\""
            "GBARECOMP_BUILTIN_SHA1=\"4722efb8cd45772ca32555b98fd3b9719f8e60a9\""
            GBARECOMP_BUILTIN_CRC32=0xBAFEDAE5 "GBARECOMP_BUILTIN_REGION=\"USA\""
            "GBARECOMP_MOD_GAME_ID=\"pokemon-sapphire-us\""
            "GBARECOMP_BOXART=\"assets/img/boxart.tga\""
            "GBARECOMP_LAUNCHER_CONFIG_FILENAME=\"config_sapphire.ini\""
            "GBARECOMP_LAUNCHER_KEYBINDS_FILENAME=\"keybinds_sapphire.ini\""
            "GBARECOMP_LAUNCHER_ROM_CACHE_FILENAME=\"rom_sapphire.cfg\""
            "GBARECOMP_LAUNCHER_BIOS_CACHE_FILENAME=\"bios_sapphire.cfg\""
        SOURCES src/main.cpp src/mods/rs_absolute_rtc_plugin.cpp)
    gbarecomp_target_gen3_view(SapphireRecomp PROFILE src/gen3_profile.cpp)
    target_compile_definitions(SapphireRecomp PRIVATE GEN3_VARIANT_SAPPHIRE=1)
else()
    message(FATAL_ERROR "Unsupported cartridge variant: ${GBA_GAME_VARIANT}")
endif()
