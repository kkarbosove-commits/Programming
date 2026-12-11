#pragma once

#include "map/map.h"

typedef Player {
    Point position;
    int hp;
    int real_hp;
    Inventory inventory;
    Weapon current_weapon;
    Armor current_armor;
    unsigned int coins;
    char map_char;
} Player;
