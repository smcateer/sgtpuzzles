/* Pixel-aligned drawing shared by Net and Netslide. Include after puzzles.h. */
#ifndef PUZZLES_NETWORK_DRAW_H
#define PUZZLES_NETWORK_DRAW_H

/* Square at the hub, flat at the tile edge. The end pixel is inclusive. */
static void network_arm(drawing *dr, int cx, int cy, int dx, int dy,
                        int distance, int half, int colour)
{
    int x = cx - (dx < 0 ? distance : half);
    int y = cy - (dy < 0 ? distance : half);
    int width = 2 * half + 1, length = distance + half + 1;
    draw_rect(dr, x, y, dx ? length : width, dy ? length : width, colour);
}

/* Solid amber (#F5B64C) in both games. Leave red for faulty wires. */
static void network_wall_colour(float *rgb)
{
    rgb[0] = 245.0F / 255;
    rgb[1] = 182.0F / 255;
    rgb[2] = 76.0F / 255;
}
#endif
