#include "game/game.h"

void game_handle_input(LevelMap *map, char input_char) {
    int player_x_change = 0;
    int player_y_change = 0;

    switch (input_char) {
        case UP:
            if (map->player.position.y > 0) player_y_change = -1;
            break;
        case LEFT:
            if (map->player.position.x > 0) player_x_change = -1;
            break;
        case RIGHT:
            if (map->player.position.x < map->width - 1) player_x_change = 1;
            break;
        case DOWN:
            if (map->player.position.y < map->height - 1) player_y_change = 1;
            break;
    }

    int new_player_x = map->player.position.x + player_x_change;
    int new_player_y = map->player.position.y + player_y_change;

    if (map->map[new_player_y][new_player_x] != WALL_FLAG) {
        map->player.position.x = new_player_x;
        map->player.position.y = new_player_y;
    }
}