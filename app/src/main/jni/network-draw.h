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

/* Cut evenly spaced slots in a solid wall. Both halves of a shared
 * edge use the same phase. Background contrasts with wire in both themes. */
static void network_wall(drawing *dr, int x, int y, int w, int h,
                         int wire, int background)
{
    if (w <= 0 || h <= 0)
        return;
    int length = w > h ? w : h;
    int count = 1 + length / 9;
    draw_rect(dr, x, y, w, h, wire);
    for (int i = 0; i < count; i++) {
        int start = (4*i+1)*length / (4*count);
        int end = ((4*i+3)*length + 4*count-1) / (4*count);
        if (w > h)
            draw_rect(dr, x+start, y, end-start, h, background);
        else
            draw_rect(dr, x, y+start, w, end-start, background);
    }
}
#endif
