<<<<<<< HEAD
/* Copyright 2022 ~ 2025 @ lokher (https://www.keychron.com)
=======
<<<<<<<< HEAD:keyboards/keychron/q0/config.h
/* Copyright 2023 ~ 2025 @ Keychron (https://www.keychron.com)
========
/* Copyright 2022 @ lokher (https://www.keychron.com)
>>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max):keyboards/keychron/common/wireless/bat_level_animation.h
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

<<<<<<< HEAD
=======
<<<<<<<< HEAD:keyboards/keychron/q0/config.h
#include "eeconfig_kb.h"

/* RGB Matrix Driver Configuration */
#ifdef RGB_MATRIX_ENABLE
/* Increase I2C speed to 1000 KHz */
#    define I2C1_TIMINGR_PRESC 0U
#    define I2C1_TIMINGR_SCLDEL 3U
#    define I2C1_TIMINGR_SDADEL 0U
#    define I2C1_TIMINGR_SCLH 15U
#    define I2C1_TIMINGR_SCLL 51U

#    define SNLED27351_CURRENT_TUNE \
        { 0xFF, 0xFF, 0x70, 0xFF, 0xFF, 0x70, 0xFF, 0xFF, 0x70, 0xFF, 0xFF, 0x70 }
#endif

#define CUSTOM_KEYCODES_ENABLE

/* Factory test keys */
#define FN_KEY_1 MO(1)
#define FN_BL_TRIG_KEY KC_DEL
#define BL_CYCLE_KEY KC_MPLY
#define FN_Z_KEY UG_SATD
#define FN_J_KEY UG_HUED
========
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
void bat_level_animiation_start(uint8_t percentage);
void bat_level_animiation_stop(void);
bool bat_level_animiation_actived(void);
void bat_level_animiation_indicate(void);
void bat_level_animiation_task(void);
<<<<<<< HEAD
void bat_level_indication(uint8_t percentage);
=======
>>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max):keyboards/keychron/common/wireless/bat_level_animation.h
>>>>>>> 4ae5990fcc (Added wireless support; Added Lemokey L3; Added Keychron V1 Max)
