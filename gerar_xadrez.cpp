#include <iostream>
#include "vec3.h"
#include "color.h"

int main() {
    const int image_width = 800;
    const int image_height = 800;
    const int board_squares = 8;

    // Cabeçalho do arquivo PPM
    std::cout << "P3\n" << image_width << " " << image_height << "\n255\n";

    vec3 white(1.0, 1.0, 1.0);
    vec3 black(0.0, 0.0, 0.0);

    const int square_width = image_width / board_squares;
    const int square_height = image_height / board_squares;

    for (int j = image_height - 1; j >= 0; --j) {
        std::cerr << "\rLinhas restantes: " << j << ' ' << std::flush;
        for (int i = 0; i < image_width; ++i) {
            // Determinar a cor do quadrado (xadrez)
            int square_x = i / square_width;
            int square_y = j / square_height;

            vec3 pixel_color = (square_x + square_y) % 2 == 0 ? white : black;

            // Escrever a cor do pixel
            write_color(std::cout, pixel_color);
        }
    }
    std::cerr << "\nConcluído.\n";
}