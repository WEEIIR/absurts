#pragma once
#include <cstdlib>
#include <iostream>

namespace BrainFuck {
    size_t width, height, size;
    unsigned char* buffer = nullptr;
    size_t ptr = 0;
}

#define BeginF$ck(w, h) \
    do { \
        if ((w) > 0 && (h) > 0) { \
            BrainFuck::width = w; \
            BrainFuck::height = h; \
            BrainFuck::size = w * h; \
            BrainFuck::buffer = (unsigned char*)malloc(BrainFuck::size); \
            BrainFuck::ptr = 0; \
            std::fill(BrainFuck::buffer, BrainFuck::buffer + BrainFuck::size, 0); \
        } else exit(0); \
    } while(0);

#define EndF$ck free(BrainFuck::buffer); BrainFuck::buffer = nullptr;

#define _$  (BrainFuck::ptr < BrainFuck::size - 1 ? BrainFuck::ptr++ : BrainFuck::ptr)
#define $_  (BrainFuck::ptr > 0 ? BrainFuck::ptr-- : BrainFuck::ptr)

#define $$  (BrainFuck::buffer[BrainFuck::ptr]++)
#define __  (BrainFuck::buffer[BrainFuck::ptr]--)

#define $p  while (BrainFuck::buffer[BrainFuck::ptr] != 0) {
#define q$  }

#define $o  std::cout << BrainFuck::buffer[BrainFuck::ptr];
#define $i  std::cin >> BrainFuck::buffer[BrainFuck::ptr];
