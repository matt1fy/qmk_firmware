<<<<<<< HEAD
/* Copyright 2024 ~ 2025 @ Keychron (https://www.keychron.com)
=======
/* Copyright 2023 @ Keychron (https://www.keychron.com)
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
<<<<<<< HEAD
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <http://www.gnu.org/licenses/>.
=======
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
 */

#include "quantum.h"

// clang-format off
<<<<<<< HEAD

=======
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
#ifdef RGB_MATRIX_ENABLE
const snled27351_led_t g_snled27351_leds[RGB_MATRIX_LED_COUNT] = {
/* Refer to SNLED27351 manual for these locations
 *   driver
 *   |  R location
<<<<<<< HEAD
 *   |  |           G location
 *   |  |           |           B location
 *   |  |           |           | */
    {0, CB7_CA1,    CB9_CA1,    CB8_CA1},
    {0, CB7_CA2,    CB9_CA2,    CB8_CA2},
    {0, CB7_CA3,    CB9_CA3,    CB8_CA3},
    {0, CB7_CA4,    CB9_CA4,    CB8_CA4},
    {0, CB7_CA5,    CB9_CA5,    CB8_CA5},
    {0, CB7_CA6,    CB9_CA6,    CB8_CA6},
    {0, CB7_CA7,    CB9_CA7,    CB8_CA7},
    {0, CB7_CA8,    CB9_CA8,    CB8_CA8},
    {0, CB7_CA9,    CB9_CA9,    CB8_CA9},
    {0, CB7_CA10,   CB9_CA10,   CB8_CA10},
    {0, CB7_CA11,   CB9_CA11,   CB8_CA11},
    {0, CB7_CA12,   CB9_CA12,   CB8_CA12},
    {0, CB7_CA13,   CB9_CA13,   CB8_CA13},
    {0, CB7_CA14,   CB9_CA14,   CB8_CA14},

    {0, CB1_CA1,    CB3_CA1,    CB2_CA1},
    {0, CB1_CA2,    CB3_CA2,    CB2_CA2},
    {0, CB1_CA3,    CB3_CA3,    CB2_CA3},
    {0, CB1_CA4,    CB3_CA4,    CB2_CA4},
    {0, CB1_CA5,    CB3_CA5,    CB2_CA5},
    {0, CB1_CA6,    CB3_CA6,    CB2_CA6},
    {0, CB1_CA7,    CB3_CA7,    CB2_CA7},
    {0, CB1_CA8,    CB3_CA8,    CB2_CA8},
    {0, CB1_CA9,    CB3_CA9,    CB2_CA9},
    {0, CB1_CA10,   CB3_CA10,   CB2_CA10},
    {0, CB1_CA11,   CB3_CA11,   CB2_CA11},
    {0, CB1_CA12,   CB3_CA12,   CB2_CA12},
    {0, CB1_CA13,   CB3_CA13,   CB2_CA13},
    {0, CB1_CA14,   CB3_CA14,   CB2_CA14},
    {0, CB1_CA15,   CB3_CA15,   CB2_CA15},

    {0, CB4_CA1,    CB6_CA1,    CB5_CA1},
    {0, CB4_CA2,    CB6_CA2,    CB5_CA2},
    {0, CB4_CA3,    CB6_CA3,    CB5_CA3},
    {0, CB4_CA4,    CB6_CA4,    CB5_CA4},
    {0, CB4_CA5,    CB6_CA5,    CB5_CA5},
    {0, CB4_CA6,    CB6_CA6,    CB5_CA6},
    {0, CB4_CA7,    CB6_CA7,    CB5_CA7},
    {0, CB4_CA8,    CB6_CA8,    CB5_CA8},
    {0, CB4_CA9,    CB6_CA9,    CB5_CA9},
    {0, CB4_CA10,   CB6_CA10,   CB5_CA10},
    {0, CB4_CA11,   CB6_CA11,   CB5_CA11},
    {0, CB4_CA12,   CB6_CA12,   CB5_CA12},
    {0, CB4_CA13,   CB6_CA13,   CB5_CA13},
    {0, CB4_CA14,   CB6_CA14,   CB5_CA14},
    {0, CB4_CA15,   CB6_CA15,   CB5_CA15},

    {1, CB1_CA16,   CB3_CA16,   CB2_CA16},
    {1, CB1_CA15,   CB3_CA15,   CB2_CA15},
    {1, CB1_CA14,   CB3_CA14,   CB2_CA14},
    {1, CB1_CA13,   CB3_CA13,   CB2_CA13},
    {1, CB1_CA12,   CB3_CA12,   CB2_CA12},
    {1, CB1_CA11,   CB3_CA11,   CB2_CA11},
    {1, CB1_CA10,   CB3_CA10,   CB2_CA10},
    {1, CB1_CA9,    CB3_CA9,    CB2_CA9},
    {1, CB1_CA8,    CB3_CA8,    CB2_CA8},
    {1, CB1_CA7,    CB3_CA7,    CB2_CA7},
    {1, CB1_CA6,    CB3_CA6,    CB2_CA6},
    {1, CB1_CA5,    CB3_CA5,    CB2_CA5},
    {1, CB1_CA3,    CB3_CA3,    CB2_CA3},
    {1, CB1_CA1,    CB3_CA1,    CB2_CA1},

    {1, CB7_CA16,   CB9_CA16,   CB8_CA16},
    {1, CB7_CA14,   CB9_CA14,   CB8_CA14},
    {1, CB7_CA13,   CB9_CA13,   CB8_CA13},
    {1, CB7_CA12,   CB9_CA12,   CB8_CA12},
    {1, CB7_CA11,   CB9_CA11,   CB8_CA11},
    {1, CB7_CA10,   CB9_CA10,   CB8_CA10},
    {1, CB7_CA9,    CB9_CA9,    CB8_CA9},
    {1, CB7_CA8,    CB9_CA8,    CB8_CA8},
    {1, CB7_CA7,    CB9_CA7,    CB8_CA7},
    {1, CB7_CA6,    CB9_CA6,    CB8_CA6},
    {1, CB7_CA5,    CB9_CA5,    CB8_CA5},
    {1, CB7_CA4,    CB9_CA4,    CB8_CA4},
    {1, CB7_CA2,    CB9_CA2,    CB8_CA2},

    {1, CB4_CA16,   CB6_CA16,   CB5_CA16},
    {1, CB4_CA15,   CB6_CA15,   CB5_CA15},
    {1, CB4_CA14,   CB6_CA14,   CB5_CA14},
    {1, CB4_CA10,   CB6_CA10,   CB5_CA10},
    {1, CB4_CA6,    CB6_CA6,    CB5_CA6},
    {1, CB4_CA5,    CB6_CA5,    CB5_CA5},
    {1, CB4_CA4,    CB6_CA4,    CB5_CA4},
    {1, CB4_CA3,    CB6_CA3,    CB5_CA3},
    {1, CB4_CA2,    CB6_CA2,    CB5_CA2},
    {1, CB4_CA1,    CB6_CA1,    CB5_CA1}
=======
 *   |  |       G location
 *   |  |       |       B location
 *   |  |       |       | */
   {0, G_1,     I_1,    H_1},
   {0, G_2,     I_2,    H_2},
   {0, G_3,     I_3,    H_3},
   {0, G_4,     I_4,    H_4},
   {0, G_5,     I_5,    H_5},
   {0, G_6,     I_6,    H_6},
   {0, G_7,     I_7,    H_7},
   {0, G_8,     I_8,    H_8},
   {0, G_9,     I_9,    H_9},
   {0, G_10,    I_10,   H_10},
   {0, G_11,    I_11,   H_11},
   {0, G_12,    I_12,   H_12},
   {0, G_13,    I_13,   H_13},
   {0, G_14,    I_14,   H_14},

   {0, A_1,     C_1,    B_1},
   {0, A_2,     C_2,    B_2},
   {0, A_3,     C_3,    B_3},
   {0, A_4,     C_4,    B_4},
   {0, A_5,     C_5,    B_5},
   {0, A_6,     C_6,    B_6},
   {0, A_7,     C_7,    B_7},
   {0, A_8,     C_8,    B_8},
   {0, A_9,     C_9,    B_9},
   {0, A_10,    C_10,   B_10},
   {0, A_11,    C_11,   B_11},
   {0, A_12,    C_12,   B_12},
   {0, A_13,    C_13,   B_13},
   {0, A_14,    C_14,   B_14},
   {0, A_15,    C_15,   B_15},

   {0, D_1,     F_1,    E_1},
   {0, D_2,     F_2,    E_2},
   {0, D_3,     F_3,    E_3},
   {0, D_4,     F_4,    E_4},
   {0, D_5,     F_5,    E_5},
   {0, D_6,     F_6,    E_6},
   {0, D_7,     F_7,    E_7},
   {0, D_8,     F_8,    E_8},
   {0, D_9,     F_9,    E_9},
   {0, D_10,    F_10,   E_10},
   {0, D_11,    F_11,   E_11},
   {0, D_12,    F_12,   E_12},
   {0, D_13,    F_13,   E_13},
   {0, D_14,    F_14,   E_14},
   {0, D_15,    F_15,   E_15},

   {1, A_16,    C_16,   B_16},
   {1, A_15,    C_15,   B_15},
   {1, A_14,    C_14,   B_14},
   {1, A_13,    C_13,   B_13},
   {1, A_12,    C_12,   B_12},
   {1, A_11,    C_11,   B_11},
   {1, A_10,    C_10,   B_10},
   {1, A_9,     C_9,    B_9},
   {1, A_8,     C_8,    B_8},
   {1, A_7,     C_7,    B_7},
   {1, A_6,     C_6,    B_6},
   {1, A_5,     C_5,    B_5},
   {1, A_3,     C_3,    B_3},
   {1, A_1,     C_1,    B_1},

   {1, G_16,    I_16,   H_16},
   {1, G_14,    I_14,   H_14},
   {1, G_13,    I_13,   H_13},
   {1, G_12,    I_12,   H_12},
   {1, G_11,    I_11,   H_11},
   {1, G_10,    I_10,   H_10},
   {1, G_9,     I_9,    H_9},
   {1, G_8,     I_8,    H_8},
   {1, G_7,     I_7,    H_7},
   {1, G_6,     I_6,    H_6},
   {1, G_5,     I_5,    H_5},
   {1, G_4,     I_4,    H_4},
   {1, G_2,     I_2,    H_2},

   {1, D_16,    F_16,   E_16},
   {1, D_15,    F_15,   E_15},
   {1, D_14,    F_14,   E_14},
   {1, D_10,    F_10,   E_10},
   {1, D_6,     F_6,    E_6},
   {1, D_5,     F_5,    E_5},
   {1, D_4,     F_4,    E_4},
   {1, D_3,     F_3,    E_3},
   {1, D_2,     F_2,    E_2},
   {1, D_1,     F_1,    E_1}
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
};

#define __ NO_LED

led_config_t g_led_config = {
    {
<<<<<<< HEAD
        // Key Matrix to LED Index
=======
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
        { 0,  1,  2,  3,  4,  5,  6,  7,  8,  9,  10, 11, 12, 13, __, __ },
        { 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, __, 28 },
        { 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, __, 43 },
        { 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, __, 56, __, 57 },
        { 58, __, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, __, 70, __ },
        { 71, 72, 73, __, __, __, 74, __, __, __, 75, 76, 77, 78, 79, 80 }
    },
    {
<<<<<<< HEAD
        //  LED Index to Physical Position
        {0, 0}, {15, 0}, {27, 0}, {41, 0}, {55, 0}, {75, 0}, {89, 0}, {103,  0}, {117,  0}, {131,  0}, {145,  0}, {159,  0}, {173,  0}, {188,  0},
        {0,14}, {14,14}, {26,14}, {40,14}, {54,14}, {68,14}, {82,14}, {96, 14},  {110, 14}, {124, 14}, {138, 14}, {152, 14}, {166, 14}, {180, 14},            {224, 14},
        {3,26}, {18,26}, {33,26}, {47,26}, {61,26}, {75,26}, {89,26}, {103, 26}, {117, 26}, {131, 26}, {145, 26}, {159, 26}, {173, 26}, {181, 26},            {224, 26},
        {5,37}, {20,37}, {34,37}, {48,37}, {62,37}, {76,37}, {90,37}, {104, 37}, {118, 37}, {132, 37}, {146, 37}, {160, 37},            {180, 37},            {224, 37},
        {3,50},          {26,50}, {40,50}, {54,50}, {68,50}, {82,50}, {96, 50},  {110, 50}, {124, 50}, {138, 50}, {152, 50},            {173, 50}, {188, 50},
        {1,62}, {15,62}, {27,62},                            {90,62},                                  {131, 62}, {145, 62}, {167, 62}, {174, 62}, {188, 62}, {224, 62}

    },
    {
        // RGB LED Index to Flag
=======
        {0, 0}, {18, 0}, {32, 0}, {47, 0}, {62, 0}, {80, 0}, {95, 0}, {109,  0}, {124,  0}, {142,  0}, {157,  0}, {172,  0}, {186,  0}, {205,  0},
        {0,14}, {14,14}, {29,14}, {43,14}, {58,14}, {73,14}, {87,14}, {102, 14}, {117, 14}, {131, 14}, {146, 14}, {161, 14}, {175, 14}, {197, 14},            {224, 14},
        {3,26}, {21,26}, {36,26}, {51,26}, {65,26}, {80,26}, {95,26}, {109, 26}, {124, 26}, {139, 26}, {153, 26}, {168, 26}, {183, 26}, {201, 26},            {224, 26},
        {5,37}, {25,37}, {40,37}, {54,37}, {69,37}, {84,37}, {98,37}, {113, 37}, {128, 37}, {142, 37}, {157, 37}, {172, 37},            {195, 37},            {224, 37},
        {9,50},          {32,50}, {47,50}, {62,50}, {76,50}, {91,50}, {106, 50}, {120, 50}, {135, 50}, {150, 50}, {164, 50},            {185, 50}, {209, 50},
        {1,62}, {20,62}, {38,62},                            {93,62},                                  {146, 62}, {161, 62}, {176, 62}, {194, 62}, {209, 62}, {224, 62}

    },
    {
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
        4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,
        4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,        4,
        4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,        4,
        4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,   4,        4,        4,
        4,        4,   4,   4,   4,   4,   4,   4,   4,   4,   4,        4,   4,
        4,   4,   4,                  4,                  4,   4,   4,   4,   4,   4
    },
};
<<<<<<< HEAD

// Default Color of Per Key RGB
#define DC_RED {HSV_RED}
#define DC_BLU {HSV_BLUE}
#define DC_YLW {HSV_YELLOW}

HSV default_per_key_led[RGB_MATRIX_LED_COUNT] = {
    DC_RED, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW,
    DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_YLW,         DC_YLW,
    DC_YLW, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU,         DC_YLW,
    DC_YLW, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU,         DC_RED,         DC_YLW,
    DC_YLW,         DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_YLW,         DC_YLW,
    DC_YLW, DC_YLW, DC_YLW,                         DC_BLU,                         DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW
};

// Default Mixed RGB Region
uint8_t default_region[RGB_MATRIX_LED_COUNT] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,    0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,    0,
    0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0,    0,    0,
    0,    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,    0,
    0, 0, 0,          0,          0, 0, 0, 0, 0, 0
};
=======
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
#endif
