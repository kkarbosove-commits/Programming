#pragma once

#include "enemies/enemies.h"
#include "player/player.h"


typedef enum map_char {
    PLAYER = '@',
    ENEMY = 'x',
    WALL = '#',
    SPACE = ' ',
    CHEST = 'C',
    EXIT = 'E'
} MapChar;

enum map_flags {
    SPACE_FLAG,
    WALL_FLAG
};

typedef struct Point {
    int x;
    int y;
} Point;

typedef struct Chest {
    Point position;
} Chest;

typedef struct LevelMap {
    int width;
    int height;
    int **map;
    int floor;
    Player player;
    Enemy *enemies; // указатель на первый элемент динамического массива, элементы которого - Enemy
    int enemies_count;
    Point spawn;
    Point exit;
    Chest *chests; // динамич. массив сундуков
    int chests_count;
    int kills_to_go_count;
} LevelMap;

Point generate_random_point(int width, int height);

int is_points_equal(Point *p1, Point *p2);

int is_empty_point(LevelMap *map, Point *point);

void generate_walls(int width, int height, int **map_matrix, int v_count, int h_count);

// Использовать можно так: if (generate_map(...) != 0) return 1; (ошибка выделения памяти)
int generate_map(LevelMap *map, int min_size, int floor, MapChars *map_chars, Player *player);

int generate_chests_arr(LevelMap *map)

void show_map(LevelMap *map);

void free_map(LevelMap *map);
