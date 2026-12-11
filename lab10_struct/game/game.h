#pragma once

#include "map/map.h"
#include "player/player.h"

enum input_chars {
    UP = 'w',
    LEFT = 'a',
    RIGHT = 'd',
    DOWN = 's',
    INTERACT = 'o',
    INVENTORY = 'i',
    HELP = 'h'
};

void game_handle_input(LevelMap *map, char input_char);
