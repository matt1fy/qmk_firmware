<<<<<<< HEAD
/* Copyright 2021 ~ 2025 @ Keychron (https://www.keychron.com)
=======
/* Copyright 2021 @ Keychron (https://www.keychron.com)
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
#ifdef RGB_MATRIX_ENABLE
const snled27351_led_t g_snled27351_leds[RGB_MATRIX_LED_COUNT] = {
<<<<<<< HEAD
/* Refer to SNLED27351 manual for these locations
 *   driver
 *   |  R location
 *   |  |           G location
 *   |  |           |           B location
 *   |  |           |           | */
    {0, CB9_CA1,    CB7_CA1,    CB8_CA1},
    {0, CB7_CA2,    CB8_CA2,    CB9_CA2},
    {0, CB8_CA3,    CB9_CA3,    CB7_CA3},
    {0, CB9_CA4,    CB7_CA4,    CB8_CA4},
    {0, CB7_CA5,    CB8_CA5,    CB9_CA5},
    {0, CB8_CA6,    CB9_CA6,    CB7_CA6},
    {0, CB9_CA7,    CB7_CA7,    CB8_CA7},
    {0, CB7_CA8,    CB8_CA8,    CB9_CA8},
    {0, CB8_CA9,    CB9_CA9,    CB7_CA9},
    {0, CB9_CA10,   CB7_CA10,   CB8_CA10},
    {0, CB7_CA11,   CB8_CA11,   CB9_CA11},
    {0, CB8_CA12,   CB9_CA12,   CB7_CA12},
    {0, CB9_CA13,   CB7_CA13,   CB8_CA13},
    {0, CB8_CA15,   CB9_CA15,   CB7_CA15},
    {0, CB9_CA16,   CB7_CA16,   CB8_CA16},
    {1, CB1_CA2,    CB2_CA2,    CB3_CA2},

    {0, CB3_CA1,    CB1_CA1,    CB2_CA1},
    {0, CB1_CA2,    CB2_CA2,    CB3_CA2},
    {0, CB2_CA3,    CB3_CA3,    CB1_CA3},
    {0, CB3_CA4,    CB1_CA4,    CB2_CA4},
    {0, CB1_CA5,    CB2_CA5,    CB3_CA5},
    {0, CB2_CA6,    CB3_CA6,    CB1_CA6},
    {0, CB3_CA7,    CB1_CA7,    CB2_CA7},
    {0, CB1_CA8,    CB2_CA8,    CB3_CA8},
    {0, CB2_CA9,    CB3_CA9,    CB1_CA9},
    {0, CB3_CA10,   CB1_CA10,   CB2_CA10},
    {0, CB1_CA11,   CB2_CA11,   CB3_CA11},
    {0, CB2_CA12,   CB3_CA12,   CB1_CA12},
    {0, CB3_CA13,   CB1_CA13,   CB2_CA13},
    {0, CB1_CA14,   CB2_CA14,   CB3_CA14},
    {0, CB2_CA15,   CB3_CA15,   CB1_CA15},
    {0, CB3_CA16,   CB1_CA16,   CB2_CA16},
    {1, CB7_CA2,    CB8_CA2,    CB9_CA2},

    {0, CB6_CA1,    CB4_CA1,    CB5_CA1},
    {0, CB4_CA2,    CB5_CA2,    CB6_CA2},
    {0, CB5_CA3,    CB6_CA3,    CB4_CA3},
    {0, CB6_CA4,    CB4_CA4,    CB5_CA4},
    {0, CB4_CA5,    CB5_CA5,    CB6_CA5},
    {0, CB5_CA6,    CB6_CA6,    CB4_CA6},
    {0, CB6_CA7,    CB4_CA7,    CB5_CA7},
    {0, CB4_CA8,    CB5_CA8,    CB6_CA8},
    {0, CB5_CA9,    CB6_CA9,    CB4_CA9},
    {0, CB6_CA10,   CB4_CA10,   CB5_CA10},
    {0, CB4_CA11,   CB5_CA11,   CB6_CA11},
    {0, CB5_CA12,   CB6_CA12,   CB4_CA12},
    {0, CB6_CA13,   CB4_CA13,   CB5_CA13},
    {0, CB4_CA14,   CB5_CA14,   CB6_CA14},
    {0, CB5_CA15,   CB6_CA15,   CB4_CA15},
    {0, CB6_CA16,   CB4_CA16,   CB5_CA16},
    {1, CB1_CA1,    CB2_CA1,    CB3_CA1},

    {1, CB3_CA16,   CB1_CA16,   CB2_CA16},
    {1, CB1_CA15,   CB2_CA15,   CB3_CA15},
    {1, CB2_CA14,   CB3_CA14,   CB1_CA14},
    {1, CB3_CA13,   CB1_CA13,   CB2_CA13},
    {1, CB1_CA12,   CB2_CA12,   CB3_CA12},
    {1, CB2_CA11,   CB3_CA11,   CB1_CA11},
    {1, CB3_CA10,   CB1_CA10,   CB2_CA10},
    {1, CB1_CA9,    CB2_CA9,    CB3_CA9},
    {1, CB2_CA8,    CB3_CA8,    CB1_CA8},
    {1, CB3_CA7,    CB1_CA7,    CB2_CA7},
    {1, CB1_CA6,    CB2_CA6,    CB3_CA6},
    {1, CB2_CA5,    CB3_CA5,    CB1_CA5},
    {1, CB1_CA3,    CB2_CA3,    CB3_CA3},

    {1, CB9_CA16,   CB7_CA16,   CB8_CA16},
    {1, CB8_CA14,   CB9_CA14,   CB7_CA14},
    {1, CB9_CA13,   CB7_CA13,   CB8_CA13},
    {1, CB7_CA12,   CB8_CA12,   CB9_CA12},
    {1, CB8_CA11,   CB9_CA11,   CB7_CA11},
    {1, CB9_CA10,   CB7_CA10,   CB8_CA10},
    {1, CB7_CA9,    CB8_CA9,    CB9_CA9},
    {1, CB8_CA8,    CB9_CA8,    CB7_CA8},
    {1, CB9_CA7,    CB7_CA7,    CB8_CA7},
    {1, CB7_CA6,    CB8_CA6,    CB9_CA6},
    {1, CB8_CA5,    CB9_CA5,    CB7_CA5},
    {1, CB7_CA3,    CB8_CA3,    CB9_CA3},
    {1, CB9_CA1,    CB7_CA1,    CB8_CA1},

    {1, CB6_CA16,   CB4_CA16,   CB5_CA16},
    {1, CB4_CA15,   CB5_CA15,   CB6_CA15},
    {1, CB5_CA14,   CB6_CA14,   CB4_CA14},
    {1, CB6_CA10,   CB4_CA10,   CB5_CA10},
    {1, CB4_CA6,    CB5_CA6,    CB6_CA6},
    {1, CB5_CA5,    CB6_CA5,    CB4_CA5},
    {1, CB6_CA4,    CB4_CA4,    CB5_CA4},
    {1, CB4_CA3,    CB5_CA3,    CB6_CA3},
    {1, CB5_CA2,    CB6_CA2,    CB4_CA2},
    {1, CB6_CA1,    CB4_CA1,    CB5_CA1},
};

#define __ NO_LED

led_config_t g_led_config = {
    {
        {  0,  1,  2,  3,  4,  5,  6,  7,  8,  9, 10, 11, 12, __, 13, 14, 15 },
        { 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32 },
        { 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49 },
        { 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, __, 62, __, __, __ },
        { 63, __, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, __, 74, __, 75, __ },
        { 76, 77, 78, __, __, __, 79, __, __, __, 80, 81, 82, 83, 84, 85, 86 }
    },
    {
=======
/* Refer to IS31 manual for these locations
 *   driver
 *   |  R location
 *   |  |       G location
 *   |  |       |       B location
 *   |  |       |       | */
    {0, I_1,    G_1,    H_1},
    {0, G_2,    H_2,    I_2},
    {0, H_3,    I_3,    G_3},
    {0, I_4,    G_4,    H_4},
    {0, G_5,    H_5,    I_5},
    {0, H_6,    I_6,    G_6},
    {0, I_7,    G_7,    H_7},
    {0, G_8,    H_8,    I_8},
    {0, H_9,    I_9,    G_9},
    {0, I_10,   G_10,   H_10},
    {0, G_11,   H_11,   I_11},
    {0, H_12,   I_12,   G_12},
    {0, I_13,   G_13,   H_13},
    {0, H_15,   I_15,   G_15},
    {0, I_16,   G_16,   H_16},
    {1, A_2,    B_2,    C_2,},

    {0, C_1,    A_1,    B_1},
    {0, A_2,    B_2,    C_2},
    {0, B_3,    C_3,    A_3},
    {0, C_4,    A_4,    B_4},
    {0, A_5,    B_5,    C_5},
    {0, B_6,    C_6,    A_6},
    {0, C_7,    A_7,    B_7},
    {0, A_8,    B_8,    C_8},
    {0, B_9,    C_9,    A_9},
    {0, C_10,   A_10,   B_10},
    {0, A_11,   B_11,   C_11},
    {0, B_12,   C_12,   A_12},
    {0, C_13,   A_13,   B_13},
    {0, A_14,   B_14,   C_14},
    {0, B_15,   C_15,   A_15},
    {0, C_16,   A_16,   B_16},
    {1, G_2,    H_2,    I_2},

    {0, F_1,    D_1,    E_1},
    {0, D_2,    E_2,    F_2},
    {0, E_3,    F_3,    D_3},
    {0, F_4,    D_4,    E_4},
    {0, D_5,    E_5,    F_5},
    {0, E_6,    F_6,    D_6},
    {0, F_7,    D_7,    E_7},
    {0, D_8,    E_8,    F_8},
    {0, E_9,    F_9,    D_9},
    {0, F_10,   D_10,   E_10},
    {0, D_11,   E_11,   F_11},
    {0, E_12,   F_12,   D_12},
    {0, F_13,   D_13,   E_13},
    {0, D_14,   E_14,   F_14},
    {0, E_15,   F_15,   D_15},
    {0, F_16,   D_16,   E_16},
    {1, A_1,    B_1,    C_1},

    {1, C_16,   A_16,   B_16},
    {1, A_15,   B_15,   C_15},
    {1, B_14,   C_14,   A_14},
    {1, C_13,   A_13,   B_13},
    {1, A_12,   B_12,   C_12},
    {1, B_11,   C_11,   A_11},
    {1, C_10,   A_10,   B_10},
    {1, A_9,    B_9,    C_9},
    {1, B_8,    C_8,    A_8},
    {1, C_7,    A_7,    B_7},
    {1, A_6,    B_6,    C_6},
    {1, B_5,    C_5,    A_5},
    {1, A_3,    B_3,    C_3},

    {1, I_16,   G_16,   H_16},
    {1, H_14,   I_14,   G_14},
    {1, I_13,   G_13,   H_13},
    {1, G_12,   H_12,   I_12},
    {1, H_11,   I_11,   G_11},
    {1, I_10,   G_10,   H_10},
    {1, G_9,    H_9,    I_9},
    {1, H_8,    I_8,    G_8},
    {1, I_7,    G_7,    H_7},
    {1, G_6,    H_6,    I_6},
    {1, H_5,    I_5,    G_5},
    {1, G_3,    H_3,    I_3},
    {1, I_1,    G_1,    H_1},

    {1, F_16,   D_16,   E_16},
    {1, D_15,   E_15,   F_15},
    {1, E_14,   F_14,   D_14},
    {1, F_10,   D_10,   E_10},
    {1, D_6,    E_6,    F_6},
    {1, E_5,    F_5,    D_5},
    {1, F_4,    D_4,    E_4},
    {1, D_3,    E_3,    F_3},
    {1, E_2,    F_2,    D_2},
    {1, F_1,    D_1,    E_1},
    {1, A_4,    B_4,    C_4}
};

led_config_t g_led_config = {
	{
		{  0,      1,      2,      3,      4,      5,      6,      7,      8,      9,      10,     11,     12,     NO_LED, 13,     14,     15 },
		{  16,     17,     18,     19,     20,     21,     22,     23,     24,     25,     26,     27,     28,     29,     30,     31,     32 },
		{  33,     34,     35,     36,     37,     38,     39,     40,     41,     42,     43,     44,     45,     46,     47,     48,     49 },
		{  50,     51,     52,     53,     54,     55,     56,     57,     58,     59,     60,     61,     NO_LED, 62,     NO_LED, NO_LED, NO_LED },
		{  63,     NO_LED, 64,     65,     66,     67,     68,     69,     70,     71,     72,     73,     NO_LED, 74,     NO_LED, 75,     NO_LED },
		{  76,     77,     78,     NO_LED, NO_LED, NO_LED, 79,     NO_LED, NO_LED, NO_LED, 80,     81,     82,     83,     84,     85,     86}
	},
	{
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
        {0, 0},          {25, 0}, {38, 0}, {51, 0}, {64, 0}, {84, 0}, { 97, 0}, {110, 0}, {123, 0}, {142, 0}, {155, 0}, {168, 0}, {181, 0}, {198, 0}, {211, 0}, {224, 0},
        {0,14}, {12,14}, {25,14}, {38,14}, {51,14}, {64,14}, {77,14}, { 90,14}, {103,14}, {116,14}, {129,14}, {142,14}, {155,14}, {175,14}, {198,14}, {211,14}, {224,14},
        {3,26}, {19,26}, {32,26}, {45,26}, {58,26}, {71,26}, {84,26}, { 97,26}, {110,26}, {123,26}, {136,26}, {149,26}, {162,26}, {178,26}, {198,26}, {211,26}, {224,26},
        {4,39}, {22,39}, {35,39}, {48,39}, {61,39}, {74,39}, {87,39}, {100,39}, {113,39}, {126,39}, {139,39}, {152,39},           {173,39},
<<<<<<< HEAD
        {8,51},          {29,51}, {42,51}, {55,51}, {68,51}, {81,51}, { 94,51}, {107,51}, {120,51}, {132,51}, {145,51},           {170,51},           {211,51},
        {1,64}, {17,64}, {34,64},                            {82,64},                               {131,64}, {147,64}, {163,64}, {180,64}, {198,64}, {211,64}, {224,64}
    },
    {
        4,    4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4,
        4, 8, 8, 8, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4,
        4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4,
        4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4,    4,
        4,    4, 4, 4, 4, 4, 4, 4, 4, 4, 4,    4,    4,
        4, 4, 4,          4,          4, 4, 4, 4, 4, 4, 4
    }
};

// Default Color of Per Key RGB
#define DC_RED {HSV_RED}
#define DC_BLU {HSV_BLUE}
#define DC_YLW {HSV_YELLOW}

HSV default_per_key_led[RGB_MATRIX_LED_COUNT] = {
    DC_RED,         DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW,
    DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_YLW, DC_YLW, DC_YLW, DC_YLW,
    DC_YLW, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_YLW, DC_YLW, DC_YLW,
    DC_YLW, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU,         DC_RED,
    DC_YLW,         DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU, DC_BLU,         DC_YLW,         DC_YLW,
    DC_YLW, DC_YLW, DC_YLW,                         DC_BLU,                         DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW, DC_YLW
};

// Default mixed RGB region
uint8_t default_region[RGB_MATRIX_LED_COUNT] = {
    0,    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0,    0,
    0,    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,    0,    0,
    0, 0, 0,          0,          0, 0, 0, 0, 0, 0, 0
=======
        {8,51}, {29,51}, {42,51}, {55,51}, {68,51}, {81,51}, {94,51}, {107,51}, {120,51}, {132,51}, {145,51},                     {170,51},           {211,51},
        {1,64}, {17,64}, {34,64},                            {82,64},                               {131,64}, {147,64}, {163,64}, {180,64}, {198,64}, {211,64}, {224,64}
    },
	{
        4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,          4,    4,    4,
        4,    8,    8,    8,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,
        4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,
        4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,    4,          4,
        4,          4,    4,    4,    4,    4,    4,    4,    4,    4,    4,          4,          4,
        4,    4,    4,                      4,                      4,    4,    4,    4,    4,    4,    4
	}
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
};
#endif
