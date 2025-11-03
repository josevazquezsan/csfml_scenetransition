/*
** EPITECH PROJECT, 2024
** My_radar
** File description:
** my_radar.h
*/

#ifndef RADAR
    #define RADAR
    #define LINE_SIZE 4096
    #define SCREEN_WIDTH 1920
    #define SCREEN_HEIGHT 1080
    #define PLANES_PER_PARTITION 5
    #include <stdbool.h>
    #include <stdio.h>
    #include <SFML/Graphics.h>
    #include <SFML/Graphics/Rect.h>
    #include <SFML/Graphics/Types.h>
    #include <SFML/System/Types.h>
    #include <SFML/System/Vector2.h>
    #include <SFML/Window/Event.h>
    #include "entity_list.h"

typedef struct plane_list {
    entity_t *current_plane;
    struct plane_list *next;
} plane_list_t;

typedef struct partition {
    plane_list_t *plane_list;
    struct partition *children;
    struct partition *siblings;
    struct partition *parent;
    sfVector2f position;
    float width;
    float height;
} partition_t;

typedef struct hitbox {
    entity_t *associated_plane;
    bool in_area;
}hitbox_t;

typedef struct plane {
    sfVector2f dep;
    sfVector2f arrival;
    int speed;
    int delay;
    bool crashed;
    bool taking_off;
} plane_t;

typedef struct tower {
    int radius;
} tower_t;

typedef struct game {
    sfRenderWindow *window;
    sfEvent *event;
    entity_t *entity_root;
    bool show_hitboxes;
    bool show_sprites;
} game_t;

bool init_sprite(entity_t *sprite);
bool update_sprite(entity_t *entity);
bool destroy_all_entities(entity_t *);
int parse_script(char *script_path, game_t *core);
void parse_planes(game_t *core);
int get_line(FILE *file, char *line);
int get_word_count(char *line);
char *get_word(char *line, int word_num);
int str_int(char *str);
entity_t *create_background(void);
void draw_entities(game_t *core);
void handle_events(game_t *core);
bool init_rectangle(entity_t *);
bool update_rectangle(entity_t *);
bool plane_arrived(sfVector2f *, sfVector2f *);
bool init_circle(entity_t *circle);
bool update_circle(entity_t *circle);
entity_t *make_control_area(entity_t *associated_tower);
sfVector2f get_fastest_route(sfVector2f *, sfVector2f *, int);
float get_distance(sfVector2f *, sfVector2f *);
partition_t *make_partition(game_t *, partition_t *, int);
void check_collisions(game_t *);
int partition_count(plane_list_t *);
void protect_aircrafts(game_t *core);
entity_t *make_timer(void);
bool init_text(entity_t *);
bool update_text(entity_t *);
#endif /*RADAR*/
