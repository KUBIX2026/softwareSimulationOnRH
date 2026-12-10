#pragma once
/* Fondos de 64x64 que son casi todo negros, guardados por partes.
 *
 * Una imagen de 64x64 ocupa 4096 colores (8 KB). Si casi todo es negro, basta
 * con guardar los rectangulos que tienen algo (titulo, letras, estrellas...):
 * draw_bg_image pinta el fondo negro y encima pone cada parte. */
#include <stdint.h>
#include "hub75.h"

typedef struct {
  uint8_t x, y, w, h;     /* donde va la parte y su tamano */
  const uint16_t *pixels; /* w*h colores, fila por fila */
} BgPiece;

typedef struct {
  uint8_t count;
  const BgPiece *pieces;
} BgImage;

/* Pinta toda la capa de fondo: negro y encima las partes. */
static inline void draw_bg_image(const BgImage *img) {
  fill_rect(LAYER_BG, 0, 0, 64, 64, COLOR_BLACK);
  for (int i = 0; i < img->count; i++) {
    const BgPiece *p = &img->pieces[i];
    draw_asset(LAYER_BG, p->x, p->y, p->w, p->h, p->pixels);
  }
}

/* Color del pixel (x, y) de la imagen: negro si no cae en ninguna parte. */
static inline uint16_t bg_image_pixel(const BgImage *img, int x, int y) {
  for (int i = 0; i < img->count; i++) {
    const BgPiece *p = &img->pieces[i];
    if (x >= p->x && x < p->x + p->w && y >= p->y && y < p->y + p->h)
      return p->pixels[(y - p->y) * p->w + (x - p->x)];
  }
  return COLOR_BLACK;
}
