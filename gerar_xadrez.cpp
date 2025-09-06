#include <iostream>
#include "vec3.h"

int main() {
    const int image_width = 800;
    const int image_height = 800;
    const int board_squares = 8;

    std::cout << "P3\n" << image_width << " " << image_height << "\n255\n";

    vec3 white(1.0, 1.0, 1.0);
    vec3 black(0.0, 0.0, 0.0);

    const int square_width = image_width / board_squares;
    const int square_height = image_height / board_squares;

    for (int j = image_height - 1; j >= 0; --j) {
        std::cerr << "\rLinhas restantes: " << j << ' ' << std::flush;

        for (int i = 0; i < image_width; ++i) {
            int square_i = i / square_width;
            int square_j = j / square_height;

            vec3 pixel_color;

            if ((square_i + square_j) % 2 == 0) {
                pixel_color = white;
            } else {
                pixel_color = black;
            }

            int ir = static_cast<int>(255.999 * pixel_color.r());
            int ig = static_cast<int>(255.999 * pixel_color.g());
            int ib = static_cast<int>(255.999 * pixel_color.b());

            std::cout << ir << ' ' << ig << ' ' << ib << '\n';
        }
    }
    std::cerr << "\nConcluído.\n";
}