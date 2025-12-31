#include <stdio.h>
#include <SDL2/SDL.h>
#include <math.h>
#include <stdbool.h>

#define WIDTH 800
#define HEIGHT 600
#define WHITE 0xffffffff
#define BLACK 0x00000000

struct Circle{
    double origin_x;
    double origin_y;
    double radius;
};

struct Ray {
    double origin_x;
    double origin_y;
    double direction;
    int RAYS_NUMBER;
};


double circleFunction(double x, double y, double origin_x, double origin_y) {
    double distance_x = x - origin_x;
    double distance_y = y - origin_y;

    return pow(distance_x, 2) + pow(distance_y, 2);
}


void fillCircle(SDL_Surface* surface, struct Circle circle, Uint32 color) {
    double x_min = circle.origin_x - circle.radius;
    double x_max = circle.origin_x + circle.radius;

    double y_min = circle.origin_y - circle.radius;
    double y_max = circle.origin_y + circle.radius;

    for (double i = x_min; i <= x_max; i++) {
        for (double j = y_min; j <= y_max; j++) {
            double distance_squared = circleFunction(i, j, circle.origin_x, circle.origin_y);
            if (distance_squared < pow(circle.radius,2)) {
                SDL_Rect pixel = {i, j, 1, 1};
                SDL_FillRect(surface, &pixel, color);
            }
        }
    }
}


void generateRays(struct Circle circle, struct Ray ray, Uint32 color) {
    for (int i = 0; i < ray.RAYS_NUMBER; i++) {

    }
}


int main(void) {
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window* window = SDL_CreateWindow("RayTracing", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WIDTH, HEIGHT, 0);
    SDL_Surface* surface = SDL_GetWindowSurface(window);

    struct Circle circle = {100 , 100, 50};
    struct Circle source = {WIDTH/2 , HEIGHT/2, 100};
    SDL_Rect erase_rect = {0 , 0 , WIDTH, HEIGHT};

    bool simulation_running = true;
    SDL_Event event;
    while (simulation_running) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) {
                simulation_running = false;
            }

            if (event.type == SDL_MOUSEMOTION && event.motion.state != 0) {
                circle.origin_x = event.motion.x;
                circle.origin_y = event.motion.y;
            }
        }
        SDL_FillRect(surface, &erase_rect, BLACK);
        fillCircle(surface, circle, WHITE);
        fillCircle(surface, source, WHITE);
        SDL_UpdateWindowSurface(window);

        SDL_Delay(16);
    }

    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}