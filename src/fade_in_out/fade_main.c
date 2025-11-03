/*
** EPITECH PROJECT, 2025
** scene_transition
** File description:
** fade_main.c
*/

#include "csfml_scenes.h"
#include <SFML/Graphics/RectangleShape.h>
#include <SFML/Graphics/RenderWindow.h>
#include <SFML/System/Vector2.h>

static void *fade_scene(void *operator_abstract)
{
    sc_scene_operator_t *operator = operator_abstract;
    sfVector2u window_size = sfRenderWindow_getSize(operator->window);
    sfRectangleShape_create();
    return NULL;
}

pthread_t sc_fade_black(sfRenderWindow *window, sc_scene_options_t *options)
{
    pthread_t scene_thread;
    sc_scene_operator_t operator = {options, window};

    if (!window)
        return 0;
    pthread_create(&scene_thread, NULL, fade_scene, &operator);
    return scene_thread;
}