/*
** EPITECH PROJECT, 2024
** My_radar
** File description:
** sprite_list.h
*/

#ifndef ENTITY_LIST
    #define ENTITY_LIST
    #include <SFML/Graphics.h>
    #include <SFML/Graphics/Rect.h>
    #include <SFML/Graphics/Types.h>
    #include <SFML/System/Types.h>
    #include <SFML/System/Vector2.h>
    #include <SFML/Window/Event.h>
    #include <stdbool.h>

typedef enum {
    SF_TEXT,
    SF_SPRITE,
    SF_RECTANGLE_SHAPE,
    SF_CIRCLE_SHAPE,
    MAX_ENTITY_SIZE,
} entity_type_t;

typedef enum {
    TOWER,
    PLANE,
    BACKGROUND,
    HITBOX,
    AREA,
    TIMER,
} context_type_t;

typedef enum {
    DRAW_FIRST,
    DRAW_SECOND,
    DONT_DRAW,
} draw_priority_t;

typedef struct entity_context {
    void *info;
    sfTexture *texture;
    context_type_t type;
    sfVector2f position;
    sfVector2f base_offset;
    draw_priority_t priority;
    sfFont *font;
} entity_context_t;

typedef struct entity entity_t;

typedef void *(*create_fn_t)();
typedef void (*draw_fn_t)(sfRenderWindow *, void *, void *);
typedef void (*destroy_fn_t)(void *);

typedef bool (*init_fn_t)(entity_t *);
typedef bool (*update_fn_t)(entity_t *);

typedef struct tuple {
    create_fn_t create;
    destroy_fn_t destroy;
    draw_fn_t draw;
} tuple_t;

typedef struct entity {
    void *data;
    entity_type_t entity_type;
    tuple_t sf_functions;
    init_fn_t init;
    update_fn_t update;
    sfClock *clock;
    entity_context_t *context;
    entity_t *next;
} entity_t;

int delete_node(entity_t *, entity_t *);
int add_node(entity_t *, entity_t *);
int append_node(entity_t *, entity_t *);
void *pop_node(entity_t *);
int list_len(entity_t *);
void clear_sprites(entity_t *);
#endif /*ENTITY_LIST*/
