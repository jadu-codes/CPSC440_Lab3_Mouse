#include <allegro5/allegro.h>
#include <allegro5/allegro_primitives.h>
#include <allegro5/allegro_font.h>

int main()
{
    al_init();
    al_install_mouse();
    al_init_primitives_addon();
    al_init_font_addon();

    ALLEGRO_DISPLAY* display = al_create_display(800, 600);

    if (!display)
    {
        return -1;
    }

    ALLEGRO_EVENT_QUEUE* queue = al_create_event_queue();

    al_register_event_source(queue, al_get_mouse_event_source());

    ALLEGRO_FONT* font = al_create_builtin_font();

    float x = 400;
    float y = 300;

    ALLEGRO_COLOR background = al_map_rgb(20, 20, 40);
    ALLEGRO_COLOR textColor = al_map_rgb(255, 255, 255);

    bool running = true;

    while (running)
    {
        ALLEGRO_EVENT event;
        al_wait_for_event(queue, &event);

        if (event.type == ALLEGRO_EVENT_MOUSE_BUTTON_DOWN)
        {
            x = event.mouse.x;
            y = event.mouse.y;

            // Upper Left
            if (x < 400 && y < 300)
            {
                background = al_map_rgb(255, 255, 255);
                textColor = al_map_rgb(0, 0, 0);
            }

            // Upper Right
            else if (x >= 400 && y < 300)
            {
                background = al_map_rgb(0, 0, 0);
                textColor = al_map_rgb(255, 255, 255);
            }

            // Lower Left
            else if (x < 400 && y >= 300)
            {
                background = al_map_rgb(0, 0, 255);
                textColor = al_map_rgb(255, 255, 0);
            }

            // Lower Right
            else
            {
                background = al_map_rgb(255, 255, 0);
                textColor = al_map_rgb(0, 0, 255);
            }
        }

        al_clear_to_color(background);

        // Rocket body
        al_draw_filled_rectangle(
            x - 15, y - 30,
            x + 15, y + 30,
            al_map_rgb(180, 180, 180)
        );

        // Rocket tip
        al_draw_filled_triangle(
            x - 20, y - 30,
            x + 20, y - 30,
            x, y - 60,
            al_map_rgb(255, 0, 0)
        );

        // Window
        al_draw_filled_circle(
            x, y - 10,
            8,
            al_map_rgb(100, 200, 255)
        );

        // Fins
        al_draw_filled_triangle(
            x - 15, y + 15,
            x - 30, y + 35,
            x - 15, y + 35,
            al_map_rgb(255, 100, 0)
        );

        al_draw_filled_triangle(
            x + 15, y + 15,
            x + 30, y + 35,
            x + 15, y + 35,
            al_map_rgb(255, 100, 0)
        );

        // Coordinates
        al_draw_textf(
            font,
            textColor,
            20,
            20,
            0,
            "X: %.0f   Y: %.0f",
            x,
            y
        );

        al_flip_display();
    }

    al_destroy_font(font);
    al_destroy_event_queue(queue);
    al_destroy_display(display);

    return 0;
}