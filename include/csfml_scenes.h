/*
** EPITECH PROJECT, 2025
** scene_transition
** File description:
** csfml_scenes.h
*/

#ifndef SCENES_H
    #define SCENES_H
    #include <SFML/Graphics/Types.h>
#include <SFML/System/Time.h>
    #include <SFML/System/Vector2.h>
    #include <SFML/Window.h>
    #include <SFML/Window/Types.h>
    #include <pthread.h>

typedef struct sc_scene_options_s {
    sfTime *duration;
    sfVector2f *start;
    sfVector2f *end;
} sc_scene_options_t;

typedef struct sc_scene_operator_s {
    sc_scene_options_t *options;
    sfRenderWindow *window;
} sc_scene_operator_t;

pthread_t sc_fade_black(sfRenderWindow *window, sc_scene_options_t *options);
pthread_t sc_circle_shrink(sfRenderWindow *window, sc_scene_options_t *options);
#endif
